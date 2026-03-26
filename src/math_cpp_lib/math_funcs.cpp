#include<immintrin.h>
#include<nanobind/nanobind.h>
#include<nanobind/ndarray.h>

namespace nb = nanobind;

void add_inplace(nb::ndarray<double, nb::ndim<1>, nb::c_contig> &arr1,
                 nb::ndarray<const double, nb::ndim<1>, nb::c_contig> &arr2) {

    // check that both arrays have the same size
    size_t size = arr1.shape(0);
    if (size != arr2.shape(0)) {
        throw std::invalid_argument("Dimension mismatch: arrays must have the same size.");
    }

    // get raw pointers to the data
    double *ptr1 = arr1.data();
    const double *ptr2 = arr2.data();

    // process 4 doubles at a time using AVX2
    size_t simd_size = size - (size % 4);

    // perform SIMD addition
    for (size_t i = 0; i < simd_size; i += 4) {
        __m256d vec_a = _mm256_loadu_pd(&ptr1[i]);
        __m256d vec_b = _mm256_loadu_pd(&ptr2[i]);
        _mm256_storeu_pd(&ptr1[i], _mm256_add_pd(vec_a, vec_b));
    }

    // handle remaining elements
    for (size_t i = simd_size; i < size; ++i) {
        ptr1[i] += ptr2[i];
    }
}

NB_MODULE(_core, m) {
    m.def("add_inplace", &add_inplace, "A function that adds two ndarrays in place using AVX2");
}
<div align="center">

# C++ Python Binding Template

</div>

This is a template repository for C++ Python bindings using Nanobind for easy of use of code written in C++. For testing, this repository implements a `add_in_place` function operating on numpy arrays.


## Installation
### Python3-venv
First, create a local virtual python environment (e.g. `python3-venv`)
```bash
python3 -m venv venv
source venv/bin/activate/
pip install -r requirements.txt
```
### Pip install package
In our current development chain, we use three different compiler version for testing. For installing the package you may use either of the following commands:  
`g++/gcc 14`:
```bash
CXX=g++-14 pip install .
```
`g++/gcc 13`:
```bash
CXX=g++-13 pip install .
```
`clang 18`:
```bash
CXX=clang++-18 pip install .
```
If you want to run it in developer mode (interactive symlinks and pip install developer tools), run:
```bash
pip install nanobid scikit-build-core
CXX=g++-14 pip install -e . --no-build-isolation
```

<!-- ### Python Utilities
If you want to use any of the Python utilties, we recommend using `Python3 venv` for building your local environment.
**Using `python3-venv`**
```bash
python3 -m venv venv
source venv/bin/activate
pip install -r requirements.txt
pip install -e . # to install in interactive mode
```
Later, you just need to `source venv/bin/activate` to activate the environment. -->
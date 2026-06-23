# root_wheel_linking

An workaround for building ROOT C++ applications linked against a wheel-provided ROOT installation.

## Prerequisites
- Your CMake-based C++ project (for a minimal example, see the demo project in `src/`)
- Whatever compiler, dependencies, and/or toolchain you previously used to build your project linked against a non-wheel ROOT installation
- A Python package manager, preferably `uv`

## Environment setup
First, create a venv for your project if you haven't already and install ROOT via a nightly wheel for **your python version**:
```
python3.13 -m venv .venv
source .venv/bin/activate
pip install https://root-experimental-python-wheels.web.cern.ch/root-0.1a12-cp313-cp313-manylinux_2_28_x86_64.whl
```
An index of available wheels is available [here.](https://root-experimental-python-wheels.web.cern.ch/root)
## Project setup
- In order to link against pip-installed ROOT, ensure your project's CMake config includes and links against ROOT. For an example, see the provided `CMakeLists.txt`.
- If the CMake config is in order, we can expose our pip-installed ROOT distribution to CMake via the `CMAKE_PREFIX_PATH` environment variable.
- Due to Python versioning your exact install path will vary, but it will always be located in your venv's `site-packages` folder.
- For example, if you followed the above instructions exactly using Python 3.13.X, ROOT is installed at `.venv/lib/python3.13/site-packages/ROOT`, so we can export the required environment variable with:
`export CMAKE_PREFIX_PATH="$(realpath .venv/lib/python3.13/site-packages/ROOT)"`
## Building
Your project is now ready to build:
1. `cmake -B build` 
2. `cmake --build build`
<nl> (these commands may vary based on your project's CMake config, but the above will work for the provided example)

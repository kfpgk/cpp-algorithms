
# cpp-algorithms

A C++ algorithms library.

## Table of Contents

- [Introduction](#introduction)
- [Features](#features)
- [Usage](#usage)
  - [Headers](#headers)
- [Dependencies](#dependencies)
- [Build](#build)
  - [Library](#library)
  - [Tests](#tests)
- [Installation](#installation)
  - [Windows](#windows)
    - [Static release version](#static-release-version)
    - [Static debug version](#static-debug-version)
- [Directory structure](#directory-structure)
- [Contribute](#contribute)
- [License](#license)

## Introduction

This repository holds the source code, documentation and tests for the `C++` algorithms library `cpp-algorithms`.

## Features

- Header-only library
- Generic design for high flexibility
- Functor based design for high compatibility with `std::algorithm` library
- Free standing wrapper functions for easy usage
- Usage via installation or as (git) submodule as part of your project
- Search algorithms operating on objects of the cpp-data-structures library

## Usage

This usage section is divided into a setup (cmake integration) and a demonstration of library features with example code.

### CMake Integration

This library can easily be integrated into a CMake project. 
Either install it as described [here](#Installation) or directly include it in your project
using `git submodule` for example.

The cmake target consists of two <b>components</b>:
- <b>Devel</b>: Contains the public headers of the library
- <b>CMakeConfig</b>: Contains the CMake configuration files for the library

Choosing no components will always use the complete library.

#### Using installation of cpp-algorithms

Get access to the library using `find_package()`.
You can then link to the `cpp-algorithms` target using namespace `CPP_DATA_STRUCTURES::`.

In `target_link_libraries`, replace `<PUBLIC|PRIVATE|INTERFACE>` with the appropriate keyword.
Replace `<target-name>` with the name of your target that uses the library.

```cmake
# Search installation of cpp-algorithms
find_package(cpp-algorithms REQUIRED CONFIG)

# and link to it
target_link_libraries(<target-name>
    <PUBLIC|PRIVATE|INTERFACE>
        # Imported target uses namespace
        CPP_ALGORITHMS::cpp-algorithms
)
```

#### Using cpp-algorithms as submodule

Add the repository as a submodule to your project and include the library in your `CMakeLists.txt` using `add_subdirectory()`.
Just link to the library target `cpp-algorithms` directly. 
It will be available locally without a namespace.

> To use the repository as a submodule, I recommend integrating it into your project using `git submodule` or similar. Another option is to copy the contents and manage it in the consuming repository.

In `target_link_libraries`, replace `<PUBLIC|PRIVATE|INTERFACE>` with the appropriate keyword.
Replace `<target-name>` with the name of your target that uses the library.
```cmake
# Add the cpp-algorithms submodule locally
add_subdirectory(cpp-algorithms)

# We expect cpp-algorithms to be available locally without a namespace
target_link_libraries(<target-name>
    INTERFACE
        cpp-algorithms
)
```

### Components

The library provides the following components and headers.

#### math

##### math::compare

This component provides <b>functors</b> for easy implementation of robust floating point comparison operations.
Definitions for default <b>epsilon</b> values are located in `<cpp-algorithms/math/compare/Epsilon.hpp>`.
You can create instances of `AlmostEqual`, `AlmostGreater` and `AlmostLess` with custom epsilons as you like.
All 3 functions are templates and can be used with any floating point type (`float`, `double`, `long double`).

```cpp
// Header for floating point comparison for equality
#include <cpp-algorithms/math/compare/AlmostEqual.hpp>

namespace cmp = cpp_algorithms::math::compare;

cmp::AlmostEqual<float> almostEqual{ 1e-3f };

float x = someCalculation();
if (almostEqual(x, 0.0f)) {
    doSomething();
}

// Header for floating point comparison for greater than
#include <cpp-algorithms/math/compare/AlmostGreater.hpp>

cmp::AlmostGreater<double> almostGreater{ 1e-9 };

double x = someCalculation();
if (almostGreater(x, 3.4)) {
    doSomething();
}

// Header for floating point comparison for less than
#include <cpp-algorithms/math/compare/AlmostLess.hpp>

cmp::AlmostLess<double> almostLess{ 1e-14L };

long double x = someCalculation();
if (almostLess(x, 3.486L)) {
    doSomething();
}

```

#### search

```cpp
// Header for search algorithm interface
#include <cpp-algorithms/search/Search.hpp>

// Header for Breadth-First Search (BFS) algorithm
#include <cpp-algorithms/search/BFS.hpp>

// Header for Depth-First Search (DFS) algorithm
#include <cpp-algorithms/search/DFS.hpp>
```

## Dependencies

- <em>C++23</em>
- <em>cpp-data-structures</em> library

## Build

### Library

The library itself is header-only, so it cannot be built on its own. 

A standalone build can be performed by enabling the unit test flag.

### Tests

Set the `BUILD_UNIT_TESTS` option to build unit tests.

```shell
cd cpp-algorithms
mkdir -p build/release
cd build/release
cmake -DBUILD_UNIT_TESTS=ON ../..
cmake --build .
```

Run the tests using `ctest`
```shell
# make
make test

# ninja
ctest
```

Unit test names are preceded by `UT` in the result view.

## Installation

> Installation is not required. You can also include the library as a (e.g. `git`) submodule.

If you want to install the library, follow these steps:

The library is header-only. Hence installation comes down to copying the public headers to a location where they can be included in your projects.

### Windows

Install instructions using `powershell`.
Use `-DCMAKE_INSTALL_PREFIX` only if you do not want to install to the default location.

```powershell
Set-Location -path cpp-algorithms
New-Item -name build\release -ItemType Directory -Force
Set-Location build\release
cmake ..\.. -DCMAKE_INSTALL_PREFIX=<absolute-path-to-installation-dir>
cmake --build . --config Release
```
Installation may require admin privileges depending on install location. If so, use an <em>administrator</em> `powershell` or `cmd` for the install command.

```powershell
cmake --build . --target install --config Release
```

<a id="directory-structure"></a>
## Directory structure

<pre>
(root)
+- examples                 # Examples using cpp-algorithms
|   +- <em>example1</em>
|       +- CMakeLists.txt
|       +- *.cpp
+- cpp-algorithms      # C++ algorithms library source code
|   +- doc
|       +- *.puml           # UML diagram 
|   +- CMakeLists.txt
|   +- *.cpp
|   +- *.hpp
|   +- <em>component1</em>                       # C++ algorithms library component sub directory
|       +- doc
|           +- *.puml                   # UML diagram
|       +- CMakeLists.txt
|       +- *.cpp                        # Library source file
|       +- *.hpp                        # Library header file
|       +- *.tpp                        # Library template implementation file
|       +- *.test.cpp                   # Unit tests source file
|       +- *.test.hpp                   # Unit test header file
|   +- <em>component2</em>                       # C++ algorithms library component sub directory
|       +- doc
|           +- *.puml                   
|       +- CMakeLists.txt
|       +- *.cpp
|       +- *.hpp
|       +- *.test.cpp
|       +- *.test.hpp
+- CMakeLists.txt
</pre>

## Contribute

Check the following things when contributing to this library:

- [ ] UML diagrams affected by change and updated if necessary?
- [ ] Unit tests added? Unit tests executed (called in the corresponding unit test main() function)? 
- [ ] Unit tests run successfully?
- [ ] Is the public API of the library affected by the change?

## License

This project is licensed under the GNU GENERAL PUBLIC LICENSE - see the [LICENSE](LICENSE) file for details.
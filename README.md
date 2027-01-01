# C++ Learning

Trying to learn modern C++20 through language experiments, independent challenges, and practical software projects.

## Development Environment

- Language: C++20
- Compiler: GCC / G++
- Toolchain: MSYS2 UCRT64
- Build system: CMake and Ninja
- Debugger: GDB
- Editor: Visual Studio Code

## Repository Structure

- `exercises/` — Individual language concepts and experiments.
- `challenges/` — Independent programming challenges.
- `projects/` — Larger projects combining multiple concepts.

## Learning Progress

### 01 — Fundamentals

- [x] Variable initialization
- [x] Type deduction
- [x] Implicit and explicit conversions
- [x] Constants and constant expressions
- [ ] Strings
- [ ] Standard input and output

### Challenges

- [x] 01 — Render Buffer Calculator

## Build Instructions

Configure:

```bash
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Debug
```

Build:

```bash
cmake --build build
```

Run an individual executable:

```bash
./build/01_buffer_calculator.exe
```

Alternatively, use `Ctrl + Shift + B` in Visual Studio Code to build all registered targets.
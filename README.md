# Physen

A huge library for Physics. Including constants, equations, functions, et cetera!

## How to set up Physen

>[!IMPORTANT]
>You need to have the CMake and Clang++ external programs installed.
>The terminal instructions work both in zsh and bash.

### Step 1a. Clone the repository

```bash
git clone https://github.com/ArchofStuff/Physen.git
```

In your terminal, clone this repository.

### Step 1b. Download the ZIP

Alternatively, click the green **Code** button on GitHub and select **Download ZIP**.

### Step 2. Navigate to the repository

```bash
cd Physen
```

### Step 3. Configure Physen

Make sure you have CMake and Clang installed.

Run:

```bash
cmake -S . -B build -DCMAKE_CXX_COMPILER=clang++
```

This configures Physen using Clang and generates the build files.

### Step 4. Build Physen

```bash
cmake --build build
```

This compiles Physen and creates the shared library.

On macOS, the resulting library should be named:

```text
libphysen.dylib
```

### Step 5. Create your project

Create a separate C++ project. For this example, we'll use `MyPhysicsProject`.

Assume `MyPhysicsProject` and `Physen` are sibling directories:

```text
Projects/
├── Physen/
│   ├── include/
│   ├── src/
│   ├── build/
│   └── CMakeLists.txt
│
└── MyPhysicsProject/
    ├── main.cpp
    └── CMakeLists.txt
```

### Step 6. Configure your project to use Physen

Inside `MyPhysicsProject`, create a `CMakeLists.txt`:

```cmake
cmake_minimum_required(VERSION 3.16)

project(MyPhysicsProject LANGUAGES CXX)

add_subdirectory(../Physen Physen-build)

add_executable(MyPhysicsProject main.cpp)

target_link_libraries(MyPhysicsProject PRIVATE Physen::Physen)
```

This adds Physen to your project and links its library automatically.

### Step 7. Import Physen

Inside your `main.cpp`, include whichever Physen headers you need:

```cpp
#include <physen/FundamentalConstants.h>
#include <physen/AerodynamicConstants.h>
#include <physen/MechanicCalculations.h>
#include <physen/ParticlePhysicsConstants.h>

int main() {

    // Your Physen code goes here!

    return 0;
}
```

### Step 8. Build your project

From the `MyPhysicsProject` directory:

```bash
cmake -S . -B build -DCMAKE_CXX_COMPILER=clang++
```

Then:

```bash
cmake --build build
```

### Step 9. Run your project

On macOS:

```bash
./build/MyPhysicsProject
```

Congratulations! You've successfully initialized Physen in your C++ project!

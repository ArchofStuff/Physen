# Physen
A huge library for Physics. Including constants, equations, functions, et cetera!

## How to set up Physen

> [!IMPORTANT]
> The following commands are for the Bash command line, not zsh; if you use zsh, you are on your own.

Step 1a. Use:
```bash
git clone https://github.com/ArchofStuff/Physen.git
```

In the bash terminal, clone this repository.

Step 1b. Click the green code button, and click "Download ZIP"

Step 2. Navigate to the repo:
```bash
cd Physen
```

Step 3. Compile the library.
```bash
clang++ -dynamiclib -fPIC \
    src/FundamentalConstants.cpp \
    src/AerodynamicConstants.cpp \
    src/ParticlePhysicsConstants.cpp \
    src/Mechanics.cpp \
    -Iinclude \
    -o libphysen.dylib
  ```
  The expected output should be:
  ```bash
  libphysen.dylib
  ```

  Step 4. Compiling a project with the library: assume we are using "MyPhysicsProject" and that they are siblings with Physen.
  *EXAMPLE*
  ```bash
  clang++ main.cpp \
    -I../Physen/include \
    ../Physen/libphysen.dylib \
    -o MyPhysicsProject
  ```

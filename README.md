==================================================

===================================================
## Recursive Make Execution Levels

The Virtual Aircraft Displays project uses recursive Makefiles
to coordinate compilation, linking, and build artifact cleanup
across software subsystems.

### Execution Levels

| Level | Responsibility |
|-------|----------------|
| make | Executes the root Makefile |
| make[1] | Executes the first recursive Make invocation |
| make[2] | Executes the second recursive Make invocation |

### Build Commands

| Command | Description |
|---------|-------------|
| make | Compiles and links outdated components |
| make clean | Removes generated object files and executables |
| make rebuild | Cleans and rebuilds the project |

### Rebuild Execution Sequence

1. Execute the root Makefile.
2. Invoke the Backend cleanup target.
3. Remove generated build artifacts.
4. Invoke the root build target.
5. Prepare build directories.
6. Compile C++ source files.
7. Link object files.
8. Generate the executable.

Recursive execution levels indicate the depth of nested Make
invocations. They do not indicate errors or warning severity.
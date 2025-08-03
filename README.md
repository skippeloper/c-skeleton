# Example C Project

This is my standard layout for C projects. It uses GTest for testing but other than that it is a pure C application set up with CMake.

I configure and build this using the CMake plugin for VSCode.

`CMakeLists.txt` handles the majority of configuration that is not toolchain specific.
`CMakePresets.json` is used to configure compiler and release flags. Basically any toolchain specific commands.

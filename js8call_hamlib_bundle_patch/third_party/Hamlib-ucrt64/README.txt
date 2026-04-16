Bundled Hamlib for this JS8Call tree

What is included:
- include/hamlib/*.h from Hamlib 4.7.0 public headers
- lib/libhamlib-4.dll and bin/libhamlib-4.dll copied from this project's existing build-win output

How CMake uses it:
- CMakeLists.txt now prefers this local folder on Windows before searching for a system Hamlib install.
- It sets Hamlib_INCLUDE_DIR to third_party/Hamlib-ucrt64/include.
- It sets Hamlib_LIBRARY to a local Hamlib file in third_party/Hamlib-ucrt64.

Important note:
- The cleanest Windows setup is still an official Hamlib SDK with an import library (.dll.a).
- This bundle is meant to make the project more self-contained for your current MinGW/JS8Call setup.

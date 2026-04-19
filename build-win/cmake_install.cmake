# Install script for directory: C:/Users/darre/Desktop/js8call_backup/js8call

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "C:/Program Files (x86)/js8call")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "Release")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set path to fallback-tool for dependency-resolution.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "C:/msys64/ucrt64/bin/objdump.exe")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/bin" TYPE EXECUTABLE FILES "C:/Users/darre/Desktop/js8call_backup/js8call/build-win/js8call.exe")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/js8call.exe" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/js8call.exe")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "C:/msys64/ucrt64/bin/strip.exe" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/js8call.exe")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/bin" TYPE PROGRAM RENAME "rigctl-local.exe" FILES "C:/Users/darre/Desktop/js8call_backup/js8call/RIGCTL_EXE-NOTFOUND")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/bin" TYPE PROGRAM RENAME "rigctld-local.exe" FILES "C:/Users/darre/Desktop/js8call_backup/js8call/RIGCTLD_EXE-NOTFOUND")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/JS8Call" TYPE FILE FILES
    "C:/Users/darre/Desktop/js8call_backup/js8call/README"
    "C:/Users/darre/Desktop/js8call_backup/js8call/COPYING"
    "C:/Users/darre/Desktop/js8call_backup/js8call/INSTALL"
    "C:/Users/darre/Desktop/js8call_backup/js8call/INSTALL-WSJTX"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/js8call" TYPE FILE FILES "C:/Users/darre/Desktop/js8call_backup/js8call/eclipse.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  
        get_filename_component (the_qt_conf "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/qt.conf" REALPATH)
        file (WRITE "${the_qt_conf}"
"[Paths]
")

endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(CMAKE_INSTALL_CONFIG_NAME MATCHES "^([Rr][Ee][Ll][Ee][Aa][Ss][Ee]|[Mm][Ii][Nn][Ss][Ii][Zz][Ee][Rr][Ee][Ll]|[Rr][Ee][Ll][Ww][Ii][Tt][Hh][Dd][Ee][Bb][Ii][Nn][Ff][Oo])$")
    file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/plugins" TYPE DIRECTORY FILES
      "C:/msys64/ucrt64/share/qt6/plugins/platforms"
      "C:/msys64/ucrt64/share/qt6/plugins/accessible"
      "C:/msys64/ucrt64/share/qt6/plugins/audio"
      "C:/msys64/ucrt64/share/qt6/plugins/imageformats"
      "C:/msys64/ucrt64/share/qt6/plugins/styles"
      FILES_MATCHING REGEX "/[^/]*\\.dll$" REGEX "/[^/]*minimal[^/]*\\.dll$" EXCLUDE REGEX "/[^/]*offscreen[^/]*\\.dll$" EXCLUDE REGEX "/[^/]*quick[^/]*\\.dll$" EXCLUDE REGEX "/[^/]*d\\.dll$" EXCLUDE)
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  
        get_filename_component (the_qt_conf "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/qt.conf" REALPATH)
        file (APPEND "${the_qt_conf}"
"Plugins = ../plugins
")

endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  
        get_filename_component (the_path "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/plugins" REALPATH)
        file (GLOB_RECURSE QTPLUGINS "${the_path}/*.dll")
        set (CMAKE_MODULE_PATH C:/Users/darre/Desktop/js8call_backup/js8call/CMake/Modules C:/Users/darre/Desktop/js8call_backup/js8call/CMake/Modules;C:/msys64/ucrt64/lib/cmake/Qt6;C:/msys64/ucrt64/lib/cmake/Qt6/3rdparty/extra-cmake-modules/find-modules;C:/msys64/ucrt64/lib/cmake/Qt6/3rdparty/kwin;C:/msys64/ucrt64/lib/cmake/Qt6;C:/msys64/ucrt64/lib/cmake/Qt6/3rdparty/extra-cmake-modules/find-modules;C:/msys64/ucrt64/lib/cmake/Qt6/3rdparty/kwin)
        include (BundleUtilities)
        set (BU_CHMOD_BUNDLE_ITEMS ON)
        set (gp_tool objdump)
        # canonicalize path in install context
        get_filename_component (the_exe $ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/js8call.exe REALPATH)
        fixup_bundle ("${the_exe}" "${QTPLUGINS}" "C:/msys64/ucrt64/bin;C:/Users/darre/Desktop/js8call_backup/js8call/third_party/Hamlib-ucrt64/lib/../bin;C:/msys64/ucrt64/lib;C:/msys64/ucrt64/lib")
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
if(CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "C:/Users/darre/Desktop/js8call_backup/js8call/build-win/install_local_manifest.txt"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
if(CMAKE_INSTALL_COMPONENT)
  if(CMAKE_INSTALL_COMPONENT MATCHES "^[a-zA-Z0-9_.+-]+$")
    set(CMAKE_INSTALL_MANIFEST "install_manifest_${CMAKE_INSTALL_COMPONENT}.txt")
  else()
    string(MD5 CMAKE_INST_COMP_HASH "${CMAKE_INSTALL_COMPONENT}")
    set(CMAKE_INSTALL_MANIFEST "install_manifest_${CMAKE_INST_COMP_HASH}.txt")
    unset(CMAKE_INST_COMP_HASH)
  endif()
else()
  set(CMAKE_INSTALL_MANIFEST "install_manifest.txt")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "C:/Users/darre/Desktop/js8call_backup/js8call/build-win/${CMAKE_INSTALL_MANIFEST}"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()

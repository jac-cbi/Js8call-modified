# This file will be configured to contain variables for CPack. These variables
# should be set in the CMake list file of the project before CPack module is
# included. The list of available CPACK_xxx variables and their associated
# documentation may be obtained using
#  cpack --help-variable-list
#
# Some variables are common to all generators (e.g. CPACK_PACKAGE_NAME)
# and some are specific to a generator
# (e.g. CPACK_NSIS_EXTRA_INSTALL_COMMANDS). The generator specific variables
# usually begin with CPACK_<GENNAME>_xxxx.


set(CPACK_ARCHIVE_GID "-1")
set(CPACK_ARCHIVE_UID "-1")
set(CPACK_BUILD_SOURCE_DIRS "C:/Users/darre/Desktop/js8call_backup/js8call;C:/Users/darre/Desktop/js8call_backup/js8call/build-win")
set(CPACK_CMAKE_GENERATOR "Ninja")
set(CPACK_COMPONENT_UNSPECIFIED_HIDDEN "TRUE")
set(CPACK_COMPONENT_UNSPECIFIED_REQUIRED "TRUE")
set(CPACK_DEBIAN_PACKAGE_DEPENDS "libfftw3-single3 (>=3.3), libqt6serialport6 (>=5.7), libqt6multimedia6 (>=5.7), libqt6widgets6 (>=5.7), libqt6network6 (>=5.7), libusb-1.0-0 (>=1.0.21)")
set(CPACK_DEBIAN_PACKAGE_DESCRIPTION "JS8Call - Digital Modes for Weak Signal Communications in Amateur Radio.
 JS8Call is a computer program designed to facilitate amateur
 radio communication using very weak signals.")
set(CPACK_DEBIAN_PACKAGE_HOMEPAGE "https://groups.io/g/js8call")
set(CPACK_DEBIAN_PACKAGE_SHLIBDEPS "ON")
set(CPACK_DEFAULT_PACKAGE_DESCRIPTION_FILE "C:/msys64/ucrt64/share/cmake/Templates/CPack.GenericDescription.txt")
set(CPACK_DEFAULT_PACKAGE_DESCRIPTION_SUMMARY "js8call built using CMake")
set(CPACK_GENERATOR "NSIS")
set(CPACK_INNOSETUP_ARCHITECTURE "x64")
set(CPACK_INSTALL_CMAKE_PROJECTS "C:/Users/darre/Desktop/js8call_backup/js8call/build-win;js8call;ALL;/")
set(CPACK_INSTALL_PREFIX "C:/Program Files (x86)/js8call")
set(CPACK_MODULE_PATH "C:/Users/darre/Desktop/js8call_backup/js8call/CMake/Modules;C:/msys64/ucrt64/lib/cmake/Qt6;C:/msys64/ucrt64/lib/cmake/Qt6/3rdparty/extra-cmake-modules/find-modules;C:/msys64/ucrt64/lib/cmake/Qt6/3rdparty/kwin;C:/msys64/ucrt64/lib/cmake/Qt6;C:/msys64/ucrt64/lib/cmake/Qt6/3rdparty/extra-cmake-modules/find-modules;C:/msys64/ucrt64/lib/cmake/Qt6/3rdparty/kwin")
set(CPACK_MONOLITHIC_INSTALL "1")
set(CPACK_NSIS_DISPLAY_NAME "js8call 2.3.2-devel")
set(CPACK_NSIS_INSTALLER_ICON_CODE "")
set(CPACK_NSIS_INSTALLER_MUI_ICON_CODE "")
set(CPACK_NSIS_INSTALL_ROOT "$PROGRAMFILES64")
set(CPACK_NSIS_PACKAGE_NAME "js8call 2.3.2-devel")
set(CPACK_NSIS_UNINSTALL_NAME "Uninstall")
set(CPACK_OBJCOPY_EXECUTABLE "C:/msys64/ucrt64/bin/objcopy.exe")
set(CPACK_OBJDUMP_EXECUTABLE "C:/msys64/ucrt64/bin/objdump.exe")
set(CPACK_OUTPUT_CONFIG_FILE "C:/Users/darre/Desktop/js8call_backup/js8call/build-win/CPackConfig.cmake")
set(CPACK_PACKAGE_DEFAULT_LOCATION "/")
set(CPACK_PACKAGE_DESCRIPTION_FILE "C:/msys64/ucrt64/share/cmake/Templates/CPack.GenericDescription.txt")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY "js8call built using CMake")
set(CPACK_PACKAGE_FILE_NAME "js8call-2.3.2-devel-win64")
set(CPACK_PACKAGE_INSTALL_DIRECTORY "js8call 2.3.2-devel")
set(CPACK_PACKAGE_INSTALL_REGISTRY_KEY "js8call 2.3.2-devel")
set(CPACK_PACKAGE_NAME "js8call")
set(CPACK_PACKAGE_RELOCATABLE "true")
set(CPACK_PACKAGE_VENDOR "Humanity")
set(CPACK_PACKAGE_VERSION "2.3.2-devel")
set(CPACK_PACKAGE_VERSION_MAJOR "2")
set(CPACK_PACKAGE_VERSION_MINOR "3")
set(CPACK_PACKAGE_VERSION_PATCH "2-devel")
set(CPACK_PROJECT_CONFIG_FILE "C:/Users/darre/Desktop/js8call_backup/js8call/build-win/CMakeCPackOptions.cmake")
set(CPACK_READELF_EXECUTABLE "C:/msys64/ucrt64/bin/readelf.exe")
set(CPACK_RESOURCE_FILE_LICENSE "C:/msys64/ucrt64/share/cmake/Templates/CPack.GenericLicense.txt")
set(CPACK_RESOURCE_FILE_README "C:/msys64/ucrt64/share/cmake/Templates/CPack.GenericDescription.txt")
set(CPACK_RESOURCE_FILE_WELCOME "C:/msys64/ucrt64/share/cmake/Templates/CPack.GenericWelcome.txt")
set(CPACK_RPM_EXCLUDE_FROM_AUTO_FILELIST_ADDITION "/usr/share/pixmaps;/usr/share/applications;/usr/share/man;/usr/share/man1")
set(CPACK_RPM_PACKAGE_ARCHITECTURE "AMD64")
set(CPACK_RPM_PACKAGE_REQUIRES "qt6-qtbase >= 5.9, qt6-qtserialport >= 5.9, qt6-qtmultimedia >= 5.9, qt6-qtsvg >= 5.9, libusbx >= 1.0.22, fftw-libs-single >= 3.3")
set(CPACK_SET_DESTDIR "OFF")
set(CPACK_SOURCE_7Z "ON")
set(CPACK_SOURCE_GENERATOR "7Z;ZIP")
set(CPACK_SOURCE_OUTPUT_CONFIG_FILE "C:/Users/darre/Desktop/js8call_backup/js8call/build-win/CPackSourceConfig.cmake")
set(CPACK_SOURCE_ZIP "ON")
set(CPACK_SYSTEM_NAME "win64")
set(CPACK_THREADS "1")
set(CPACK_TOPLEVEL_TAG "win64")
set(CPACK_WIX_SIZEOF_VOID_P "8")

if(NOT CPACK_PROPERTIES_FILE)
  set(CPACK_PROPERTIES_FILE "C:/Users/darre/Desktop/js8call_backup/js8call/build-win/CPackProperties.cmake")
endif()

if(EXISTS ${CPACK_PROPERTIES_FILE})
  include(${CPACK_PROPERTIES_FILE})
endif()

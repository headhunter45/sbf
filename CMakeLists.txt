cmake_minimum_required(VERSION 3.21)

project(sbf
  VERSION 0.1.0
  DESCRIPTION "Storyteller's Best Friend, a role-playing game helper for the terminal."
  HOMEPAGE_URL "https://github.com/headhunter45/sbf"
  LANGUAGES CXX)

include(CTest) # Defines BUILD_TESTING.

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
  set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type" FORCE)
endif()

add_subdirectory(sbf-cpp)

install(FILES LICENSE README.md DESTINATION .)
set(CPACK_PACKAGE_NAME sbf)
set(CPACK_PACKAGE_VENDOR "Tom Hicks")
set(CPACK_RESOURCE_FILE_LICENSE "${CMAKE_CURRENT_SOURCE_DIR}/LICENSE")
set(CPACK_PACKAGE_FILE_NAME
  "sbf-${PROJECT_VERSION}-${CMAKE_SYSTEM_NAME}-${CMAKE_SYSTEM_PROCESSOR}")
if(WIN32)
  set(CPACK_GENERATOR ZIP)
else()
  set(CPACK_GENERATOR TGZ)
endif()
include(CPack)

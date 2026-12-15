cmake_minimum_required(VERSION 3.21)
project(Cataclysm)
set(CMAKE_CXX_STANDARD 23)
file(GLOB_RECURSE SOURCES src/*.cpp)
add_library(${PROJECT_NAME} SHARED ${SOURCES})
if (NOT $ENV{GEODE_SDK})
message(FATAL_ERROR "Unable To Find Geode SDK!")
endif()
add_subdirectory($ENV{GEODE_SDK} ${CMAKE_CURRENT_BINARY_DIR}/geode)
setup_geode_mod(${PROJECT_NAME})
CMAKE_CXX_STANDARD_REQUIRED ON
CMAKE_CXX_VISIBILITY_PRESET hidden

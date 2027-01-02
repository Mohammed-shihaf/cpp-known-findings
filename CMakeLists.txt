# SPDX-FileCopyrightText: Known Findings Fixture
# SPDX-License-Identifier: MIT
cmake_minimum_required(VERSION 3.16)
project(cpp_known_findings VERSION 2.0.0 LANGUAGES C CXX)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include_directories(include)

# Code that the unit tests check.
file(GLOB logic_sources CONFIGURE_DEPENDS src/logic/*.cpp)
add_library(kf_logic STATIC ${logic_sources})

# Planted issues that a tool finds only in compiled code.
file(GLOB planted_sources CONFIGURE_DEPENDS src/planted/*.c src/planted/*.cpp)
add_library(kf_planted STATIC ${planted_sources})

# Clean code: no tool may report an issue here.
file(GLOB clean_sources CONFIGURE_DEPENDS src/clean/*.c)
add_library(kf_clean STATIC ${clean_sources})

# Planted issues that a tool finds in the source text. Off by default, so that compiler-based tools do not report the
# same issue a second time. Turn it on to prove that the code compiles.
option(KF_BUILD_SCAN_ONLY "Compile src/scan_only as well" OFF)
if(KF_BUILD_SCAN_ONLY)
  file(GLOB_RECURSE scan_only_sources CONFIGURE_DEPENDS src/scan_only/*.cpp)
  add_library(kf_scan_only OBJECT ${scan_only_sources})
endif()

# Evidence for coverage, path, data-flow and lint metrics. On by default, because a tool can only measure code that is built.
option(KF_BUILD_MORE_TESTS "Compile src/more/logic and src/more/lint, and run tests/more" ON)
if(KF_BUILD_MORE_TESTS)
  file(GLOB more_logic CONFIGURE_DEPENDS src/more/logic/*.cpp src/more/lint/*.cpp)
  add_library(kf_more STATIC ${more_logic})
endif()

# The other evidence of version 4. Off by default, so that the older issue counts stay the same.
option(KF_BUILD_MORE "Compile src/more/scan, src/more/rules and src/more/build as well" OFF)
if(KF_BUILD_MORE)
  find_package(Threads REQUIRED)
  file(GLOB more_scan CONFIGURE_DEPENDS src/more/scan/*.cpp src/more/rules/*.cpp src/more/build/*.cpp)
  add_library(kf_more_scan OBJECT ${more_scan})
  target_link_libraries(kf_more_scan PUBLIC Threads::Threads)
endif()

include(CTest)
if(BUILD_TESTING)
  add_subdirectory(tests)
  if(KF_BUILD_MORE_TESTS)
    add_subdirectory(tests/more)
  endif()
endif()

# SPDX-FileCopyrightText: Known Findings Fixture
# SPDX-License-Identifier: MIT
add_executable(test_strong test_strong.cpp)
target_link_libraries(test_strong PRIVATE kf_logic)
add_test(NAME test_strong COMMAND test_strong)

add_executable(test_weak test_weak.cpp)
target_link_libraries(test_weak PRIVATE kf_logic)
add_test(NAME test_weak COMMAND test_weak)

add_executable(test_partly test_partly.cpp)
target_link_libraries(test_partly PRIVATE kf_logic)
add_test(NAME test_partly COMMAND test_partly)

foreach(group rates copied)
  file(GLOB group_sources CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/${group}/*.cpp")
  add_executable(test_${group} ${group_sources})
  target_include_directories(test_${group} PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
  target_link_libraries(test_${group} PRIVATE kf_logic)
  add_test(NAME test_${group} COMMAND test_${group})
endforeach()

# Picks up test_history.cpp and test_fresh.cpp, which later commits may add.
file(GLOB later_tests CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/later/*.cpp")
foreach(source IN LISTS later_tests)
  get_filename_component(name "${source}" NAME_WE)
  add_executable(${name} "${source}")
  target_include_directories(${name} PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
  target_link_libraries(${name} PRIVATE kf_logic)
  add_test(NAME ${name} COMMAND ${name})
endforeach()

# KF-TFL-01 to KF-TFL-15: planted tests that fail.
add_executable(test_planted test_planted.cpp call_c_code.c)
target_link_libraries(test_planted PRIVATE kf_logic kf_planted kf_clean)
foreach(number RANGE 1 15)
  if(number LESS 10)
    set(number "0${number}")
  endif()
  add_test(NAME KF-TFL-${number} COMMAND test_planted ${number})
endforeach()

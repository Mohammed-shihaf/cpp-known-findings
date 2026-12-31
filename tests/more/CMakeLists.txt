# SPDX-FileCopyrightText: Known Findings Fixture
# SPDX-License-Identifier: MIT
add_executable(test_more test_more.cpp)
target_link_libraries(test_more PRIVATE kf_more)
add_test(NAME test_more COMMAND test_more)

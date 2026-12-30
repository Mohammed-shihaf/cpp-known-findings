/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_parcel.cpp. No later commit changes it (KF-VSU-07).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_parcel_grows() {
    return kf::rate_parcel(1) > 1;
}

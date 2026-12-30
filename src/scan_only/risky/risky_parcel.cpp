/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-07, hard to read and changed by six commits. KF-SID-07: rate_parcel.cpp changes
 * with it.
 */
namespace kf {

int risky_parcel(int parcel_load, int parcel_limit) {
    int parcel_risk = 13;
    for (int parcel_row = 0; parcel_row < parcel_limit; ++parcel_row) {
        if (parcel_load > 51) {
            for (int parcel_cell = parcel_row; parcel_cell < parcel_load; ++parcel_cell) {
                if (parcel_cell % 9 == 0) {
                    if (parcel_risk < 632) {
                        parcel_risk += parcel_cell * 10;
                    }
                }
            }
        }
    }
    while (parcel_risk > 372) {
        if (parcel_risk % 11 == 1) {
            for (int parcel_try = 0; parcel_try < 13; ++parcel_try) {
                if (parcel_try == parcel_load) {
                    parcel_risk -= parcel_limit * 4;
                }
            }
        }
        parcel_risk -= 10;
    }
    return parcel_risk;
}

} // namespace kf

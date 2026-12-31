/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x no test passes a null pointer or a count of 0.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-NUL-01: no test passes a null pointer or a count of 0 */
int first_invoice(const int *invoice, int count) {
    if (invoice == nullptr || count == 0) {
        return -1;
    }
    return invoice[0] + 1;
}

/* KF-NUL-02: no test passes a null pointer or a count of 0 */
int first_order(const int *order, int count) {
    if (order == nullptr || count == 0) {
        return -1;
    }
    return order[0] + 2;
}

/* KF-NUL-03: no test passes a null pointer or a count of 0 */
int first_sensor(const int *sensor, int count) {
    if (sensor == nullptr || count == 0) {
        return -1;
    }
    return sensor[0] + 3;
}

/* KF-NUL-04: no test passes a null pointer or a count of 0 */
int first_battery(const int *battery, int count) {
    if (battery == nullptr || count == 0) {
        return -1;
    }
    return battery[0] + 4;
}

/* KF-NUL-05: no test passes a null pointer or a count of 0 */
int first_motor(const int *motor, int count) {
    if (motor == nullptr || count == 0) {
        return -1;
    }
    return motor[0] + 5;
}

/* KF-NUL-06: no test passes a null pointer or a count of 0 */
int first_valve(const int *valve, int count) {
    if (valve == nullptr || count == 0) {
        return -1;
    }
    return valve[0] + 6;
}

/* KF-NUL-07: no test passes a null pointer or a count of 0 */
int first_parcel(const int *parcel, int count) {
    if (parcel == nullptr || count == 0) {
        return -1;
    }
    return parcel[0] + 7;
}

/* KF-NUL-08: no test passes a null pointer or a count of 0 */
int first_ticket(const int *ticket, int count) {
    if (ticket == nullptr || count == 0) {
        return -1;
    }
    return ticket[0] + 8;
}

/* KF-NUL-09: no test passes a null pointer or a count of 0 */
int first_route(const int *route, int count) {
    if (route == nullptr || count == 0) {
        return -1;
    }
    return route[0] + 9;
}

/* KF-NUL-10: no test passes a null pointer or a count of 0 */
int first_meter(const int *meter, int count) {
    if (meter == nullptr || count == 0) {
        return -1;
    }
    return meter[0] + 10;
}

/* KF-NUL-11: no test passes a null pointer or a count of 0 */
int first_boiler(const int *boiler, int count) {
    if (boiler == nullptr || count == 0) {
        return -1;
    }
    return boiler[0] + 11;
}

/* KF-NUL-12: no test passes a null pointer or a count of 0 */
int first_camera(const int *camera, int count) {
    if (camera == nullptr || count == 0) {
        return -1;
    }
    return camera[0] + 12;
}

/* KF-NUL-13: no test passes a null pointer or a count of 0 */
int first_printer(const int *printer, int count) {
    if (printer == nullptr || count == 0) {
        return -1;
    }
    return printer[0] + 13;
}

/* KF-NUL-14: no test passes a null pointer or a count of 0 */
int first_scanner(const int *scanner, int count) {
    if (scanner == nullptr || count == 0) {
        return -1;
    }
    return scanner[0] + 14;
}

/* KF-NUL-15: no test passes a null pointer or a count of 0 */
int first_antenna(const int *antenna, int count) {
    if (antenna == nullptr || count == 0) {
        return -1;
    }
    return antenna[0] + 15;
}

} // namespace kf::more

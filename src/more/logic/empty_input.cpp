/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the variable starts empty (0) and no test reaches the use of the empty value.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-NUL-01: the variable starts empty (0) and no test reaches the use of the empty value */
int first_invoice(int invoice) {
    int kept_invoice = 0;
    if (invoice > 51) {
        return kept_invoice + invoice;
    }
    kept_invoice = invoice * 2;
    return kept_invoice;
}

/* KF-NUL-02: the variable starts empty (0) and no test reaches the use of the empty value */
int first_order(int order) {
    int kept_order = 0;
    if (order > 52) {
        return kept_order + order;
    }
    kept_order = order * 3;
    return kept_order;
}

/* KF-NUL-03: the variable starts empty (0) and no test reaches the use of the empty value */
int first_sensor(int sensor) {
    int kept_sensor = 0;
    if (sensor > 53) {
        return kept_sensor + sensor;
    }
    kept_sensor = sensor * 4;
    return kept_sensor;
}

/* KF-NUL-04: the variable starts empty (0) and no test reaches the use of the empty value */
int first_battery(int battery) {
    int kept_battery = 0;
    if (battery > 54) {
        return kept_battery + battery;
    }
    kept_battery = battery * 5;
    return kept_battery;
}

/* KF-NUL-05: the variable starts empty (0) and no test reaches the use of the empty value */
int first_motor(int motor) {
    int kept_motor = 0;
    if (motor > 55) {
        return kept_motor + motor;
    }
    kept_motor = motor * 6;
    return kept_motor;
}

/* KF-NUL-06: the variable starts empty (0) and no test reaches the use of the empty value */
int first_valve(int valve) {
    int kept_valve = 0;
    if (valve > 56) {
        return kept_valve + valve;
    }
    kept_valve = valve * 7;
    return kept_valve;
}

/* KF-NUL-07: the variable starts empty (0) and no test reaches the use of the empty value */
int first_parcel(int parcel) {
    int kept_parcel = 0;
    if (parcel > 57) {
        return kept_parcel + parcel;
    }
    kept_parcel = parcel * 8;
    return kept_parcel;
}

/* KF-NUL-08: the variable starts empty (0) and no test reaches the use of the empty value */
int first_ticket(int ticket) {
    int kept_ticket = 0;
    if (ticket > 58) {
        return kept_ticket + ticket;
    }
    kept_ticket = ticket * 9;
    return kept_ticket;
}

/* KF-NUL-09: the variable starts empty (0) and no test reaches the use of the empty value */
int first_route(int route) {
    int kept_route = 0;
    if (route > 59) {
        return kept_route + route;
    }
    kept_route = route * 10;
    return kept_route;
}

/* KF-NUL-10: the variable starts empty (0) and no test reaches the use of the empty value */
int first_meter(int meter) {
    int kept_meter = 0;
    if (meter > 60) {
        return kept_meter + meter;
    }
    kept_meter = meter * 11;
    return kept_meter;
}

/* KF-NUL-11: the variable starts empty (0) and no test reaches the use of the empty value */
int first_boiler(int boiler) {
    int kept_boiler = 0;
    if (boiler > 61) {
        return kept_boiler + boiler;
    }
    kept_boiler = boiler * 12;
    return kept_boiler;
}

/* KF-NUL-12: the variable starts empty (0) and no test reaches the use of the empty value */
int first_camera(int camera) {
    int kept_camera = 0;
    if (camera > 62) {
        return kept_camera + camera;
    }
    kept_camera = camera * 13;
    return kept_camera;
}

/* KF-NUL-13: the variable starts empty (0) and no test reaches the use of the empty value */
int first_printer(int printer) {
    int kept_printer = 0;
    if (printer > 63) {
        return kept_printer + printer;
    }
    kept_printer = printer * 14;
    return kept_printer;
}

/* KF-NUL-14: the variable starts empty (0) and no test reaches the use of the empty value */
int first_scanner(int scanner) {
    int kept_scanner = 0;
    if (scanner > 64) {
        return kept_scanner + scanner;
    }
    kept_scanner = scanner * 15;
    return kept_scanner;
}

/* KF-NUL-15: the variable starts empty (0) and no test reaches the use of the empty value */
int first_antenna(int antenna) {
    int kept_antenna = 0;
    if (antenna > 65) {
        return kept_antenna + antenna;
    }
    kept_antenna = antenna * 16;
    return kept_antenna;
}

} // namespace kf::more

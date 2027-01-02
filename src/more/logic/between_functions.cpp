/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the value is set outside the function and no test reaches its use inside.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-IPT-01: the value is set outside the function and no test reaches its use inside */
static int limit_invoice = 31;
int use_invoice(int invoice) {
    if (invoice > 51) {
        return limit_invoice + invoice;
    }
    return 0;
}
void set_invoice(int invoice) {
    limit_invoice = invoice;
}

/* KF-IPT-02: the value is set outside the function and no test reaches its use inside */
static int limit_order = 32;
int use_order(int order) {
    if (order > 52) {
        return limit_order + order;
    }
    return 0;
}
void set_order(int order) {
    limit_order = order;
}

/* KF-IPT-03: the value is set outside the function and no test reaches its use inside */
static int limit_sensor = 33;
int use_sensor(int sensor) {
    if (sensor > 53) {
        return limit_sensor + sensor;
    }
    return 0;
}
void set_sensor(int sensor) {
    limit_sensor = sensor;
}

/* KF-IPT-04: the value is set outside the function and no test reaches its use inside */
static int limit_battery = 34;
int use_battery(int battery) {
    if (battery > 54) {
        return limit_battery + battery;
    }
    return 0;
}
void set_battery(int battery) {
    limit_battery = battery;
}

/* KF-IPT-05: the value is set outside the function and no test reaches its use inside */
static int limit_motor = 35;
int use_motor(int motor) {
    if (motor > 55) {
        return limit_motor + motor;
    }
    return 0;
}
void set_motor(int motor) {
    limit_motor = motor;
}

/* KF-IPT-06: the value is set outside the function and no test reaches its use inside */
static int limit_valve = 36;
int use_valve(int valve) {
    if (valve > 56) {
        return limit_valve + valve;
    }
    return 0;
}
void set_valve(int valve) {
    limit_valve = valve;
}

/* KF-IPT-07: the value is set outside the function and no test reaches its use inside */
static int limit_parcel = 37;
int use_parcel(int parcel) {
    if (parcel > 57) {
        return limit_parcel + parcel;
    }
    return 0;
}
void set_parcel(int parcel) {
    limit_parcel = parcel;
}

/* KF-IPT-08: the value is set outside the function and no test reaches its use inside */
static int limit_ticket = 38;
int use_ticket(int ticket) {
    if (ticket > 58) {
        return limit_ticket + ticket;
    }
    return 0;
}
void set_ticket(int ticket) {
    limit_ticket = ticket;
}

/* KF-IPT-09: the value is set outside the function and no test reaches its use inside */
static int limit_route = 39;
int use_route(int route) {
    if (route > 59) {
        return limit_route + route;
    }
    return 0;
}
void set_route(int route) {
    limit_route = route;
}

/* KF-IPT-10: the value is set outside the function and no test reaches its use inside */
static int limit_meter = 40;
int use_meter(int meter) {
    if (meter > 60) {
        return limit_meter + meter;
    }
    return 0;
}
void set_meter(int meter) {
    limit_meter = meter;
}

/* KF-IPT-11: the value is set outside the function and no test reaches its use inside */
static int limit_boiler = 41;
int use_boiler(int boiler) {
    if (boiler > 61) {
        return limit_boiler + boiler;
    }
    return 0;
}
void set_boiler(int boiler) {
    limit_boiler = boiler;
}

/* KF-IPT-12: the value is set outside the function and no test reaches its use inside */
static int limit_camera = 42;
int use_camera(int camera) {
    if (camera > 62) {
        return limit_camera + camera;
    }
    return 0;
}
void set_camera(int camera) {
    limit_camera = camera;
}

/* KF-IPT-13: the value is set outside the function and no test reaches its use inside */
static int limit_printer = 43;
int use_printer(int printer) {
    if (printer > 63) {
        return limit_printer + printer;
    }
    return 0;
}
void set_printer(int printer) {
    limit_printer = printer;
}

/* KF-IPT-14: the value is set outside the function and no test reaches its use inside */
static int limit_scanner = 44;
int use_scanner(int scanner) {
    if (scanner > 64) {
        return limit_scanner + scanner;
    }
    return 0;
}
void set_scanner(int scanner) {
    limit_scanner = scanner;
}

/* KF-IPT-15: the value is set outside the function and no test reaches its use inside */
static int limit_antenna = 45;
int use_antenna(int antenna) {
    if (antenna > 65) {
        return limit_antenna + antenna;
    }
    return 0;
}
void set_antenna(int antenna) {
    limit_antenna = antenna;
}

} // namespace kf::more

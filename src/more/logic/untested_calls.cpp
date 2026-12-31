/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x no test runs this call to another function.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-CAL-01: no test runs this call to another function */
int call_invoice(int invoice) {
    if (invoice > 91) {
        return path_invoice(invoice, invoice);
    }
    return invoice;
}

/* KF-CAL-02: no test runs this call to another function */
int call_order(int order) {
    if (order > 92) {
        return path_order(order, order);
    }
    return order;
}

/* KF-CAL-03: no test runs this call to another function */
int call_sensor(int sensor) {
    if (sensor > 93) {
        return path_sensor(sensor, sensor);
    }
    return sensor;
}

/* KF-CAL-04: no test runs this call to another function */
int call_battery(int battery) {
    if (battery > 94) {
        return path_battery(battery, battery);
    }
    return battery;
}

/* KF-CAL-05: no test runs this call to another function */
int call_motor(int motor) {
    if (motor > 95) {
        return path_motor(motor, motor);
    }
    return motor;
}

/* KF-CAL-06: no test runs this call to another function */
int call_valve(int valve) {
    if (valve > 96) {
        return path_valve(valve, valve);
    }
    return valve;
}

/* KF-CAL-07: no test runs this call to another function */
int call_parcel(int parcel) {
    if (parcel > 97) {
        return path_parcel(parcel, parcel);
    }
    return parcel;
}

/* KF-CAL-08: no test runs this call to another function */
int call_ticket(int ticket) {
    if (ticket > 98) {
        return path_ticket(ticket, ticket);
    }
    return ticket;
}

/* KF-CAL-09: no test runs this call to another function */
int call_route(int route) {
    if (route > 99) {
        return path_route(route, route);
    }
    return route;
}

/* KF-CAL-10: no test runs this call to another function */
int call_meter(int meter) {
    if (meter > 100) {
        return path_meter(meter, meter);
    }
    return meter;
}

/* KF-CAL-11: no test runs this call to another function */
int call_boiler(int boiler) {
    if (boiler > 101) {
        return path_boiler(boiler, boiler);
    }
    return boiler;
}

/* KF-CAL-12: no test runs this call to another function */
int call_camera(int camera) {
    if (camera > 102) {
        return path_camera(camera, camera);
    }
    return camera;
}

/* KF-CAL-13: no test runs this call to another function */
int call_printer(int printer) {
    if (printer > 103) {
        return path_printer(printer, printer);
    }
    return printer;
}

/* KF-CAL-14: no test runs this call to another function */
int call_scanner(int scanner) {
    if (scanner > 104) {
        return path_scanner(scanner, scanner);
    }
    return scanner;
}

/* KF-CAL-15: no test runs this call to another function */
int call_antenna(int antenna) {
    if (antenna > 105) {
        return path_antenna(antenna, antenna);
    }
    return antenna;
}

} // namespace kf::more

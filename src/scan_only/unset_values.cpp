/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 reads of a value that may never be set.
 */
namespace kf {

/* KF-GHO-01: the value is read although it may never be set */
int unset_invoice(bool invoice_ready) {
    int invoice_unset;
    if (invoice_ready) {
        invoice_unset = 21;
    }
    return invoice_unset;
}

/* KF-GHO-02: the value is read although it may never be set */
int unset_order(bool order_ready) {
    int order_unset;
    if (order_ready) {
        order_unset = 22;
    }
    return order_unset;
}

/* KF-GHO-03: the value is read although it may never be set */
int unset_sensor(bool sensor_ready) {
    int sensor_unset;
    if (sensor_ready) {
        sensor_unset = 23;
    }
    return sensor_unset;
}

/* KF-GHO-04: the value is read although it may never be set */
int unset_battery(bool battery_ready) {
    int battery_unset;
    if (battery_ready) {
        battery_unset = 24;
    }
    return battery_unset;
}

/* KF-GHO-05: the value is read although it may never be set */
int unset_motor(bool motor_ready) {
    int motor_unset;
    if (motor_ready) {
        motor_unset = 25;
    }
    return motor_unset;
}

/* KF-GHO-06: the value is read although it may never be set */
int unset_valve(bool valve_ready) {
    int valve_unset;
    if (valve_ready) {
        valve_unset = 26;
    }
    return valve_unset;
}

/* KF-GHO-07: the value is read although it may never be set */
int unset_parcel(bool parcel_ready) {
    int parcel_unset;
    if (parcel_ready) {
        parcel_unset = 27;
    }
    return parcel_unset;
}

/* KF-GHO-08: the value is read although it may never be set */
int unset_ticket(bool ticket_ready) {
    int ticket_unset;
    if (ticket_ready) {
        ticket_unset = 28;
    }
    return ticket_unset;
}

/* KF-GHO-09: the value is read although it may never be set */
int unset_route(bool route_ready) {
    int route_unset;
    if (route_ready) {
        route_unset = 29;
    }
    return route_unset;
}

/* KF-GHO-10: the value is read although it may never be set */
int unset_meter(bool meter_ready) {
    int meter_unset;
    if (meter_ready) {
        meter_unset = 30;
    }
    return meter_unset;
}

/* KF-GHO-11: the value is read although it may never be set */
int unset_boiler(bool boiler_ready) {
    int boiler_unset;
    if (boiler_ready) {
        boiler_unset = 31;
    }
    return boiler_unset;
}

/* KF-GHO-12: the value is read although it may never be set */
int unset_camera(bool camera_ready) {
    int camera_unset;
    if (camera_ready) {
        camera_unset = 32;
    }
    return camera_unset;
}

/* KF-GHO-13: the value is read although it may never be set */
int unset_printer(bool printer_ready) {
    int printer_unset;
    if (printer_ready) {
        printer_unset = 33;
    }
    return printer_unset;
}

/* KF-GHO-14: the value is read although it may never be set */
int unset_scanner(bool scanner_ready) {
    int scanner_unset;
    if (scanner_ready) {
        scanner_unset = 34;
    }
    return scanner_unset;
}

/* KF-GHO-15: the value is read although it may never be set */
int unset_antenna(bool antenna_ready) {
    int antenna_unset;
    if (antenna_ready) {
        antenna_unset = 35;
    }
    return antenna_unset;
}

} // namespace kf

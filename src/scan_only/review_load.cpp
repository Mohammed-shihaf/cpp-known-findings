/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 functions in the last commit that are hard to review.
 */
namespace kf {

/* KF-RFF-01: a reviewer must follow four levels (cognitive complexity 10) */
int review_invoice(int invoice_page) {
    int invoice_notes = 2;
    if (invoice_page > 11) {
        while (invoice_notes < invoice_page) {
            if (invoice_notes % 4 == 1) {
                if (invoice_page != 501) {
                    invoice_notes += 3;
                }
            }
            invoice_notes += 3;
        }
    }
    return invoice_notes;
}

/* KF-RFF-02: a reviewer must follow four levels (cognitive complexity 10) */
int review_order(int order_page) {
    int order_notes = 3;
    if (order_page > 12) {
        while (order_notes < order_page) {
            if (order_notes % 5 == 1) {
                if (order_page != 502) {
                    order_notes += 4;
                }
            }
            order_notes += 5;
        }
    }
    return order_notes;
}

/* KF-RFF-03: a reviewer must follow four levels (cognitive complexity 10) */
int review_sensor(int sensor_page) {
    int sensor_notes = 4;
    if (sensor_page > 13) {
        while (sensor_notes < sensor_page) {
            if (sensor_notes % 6 == 1) {
                if (sensor_page != 503) {
                    sensor_notes += 5;
                }
            }
            sensor_notes += 7;
        }
    }
    return sensor_notes;
}

/* KF-RFF-04: a reviewer must follow four levels (cognitive complexity 10) */
int review_battery(int battery_page) {
    int battery_notes = 5;
    if (battery_page > 14) {
        while (battery_notes < battery_page) {
            if (battery_notes % 7 == 1) {
                if (battery_page != 504) {
                    battery_notes += 6;
                }
            }
            battery_notes += 9;
        }
    }
    return battery_notes;
}

/* KF-RFF-05: a reviewer must follow four levels (cognitive complexity 10) */
int review_motor(int motor_page) {
    int motor_notes = 6;
    if (motor_page > 15) {
        while (motor_notes < motor_page) {
            if (motor_notes % 8 == 1) {
                if (motor_page != 505) {
                    motor_notes += 7;
                }
            }
            motor_notes += 11;
        }
    }
    return motor_notes;
}

/* KF-RFF-06: a reviewer must follow four levels (cognitive complexity 10) */
int review_valve(int valve_page) {
    int valve_notes = 7;
    if (valve_page > 16) {
        while (valve_notes < valve_page) {
            if (valve_notes % 9 == 1) {
                if (valve_page != 506) {
                    valve_notes += 8;
                }
            }
            valve_notes += 13;
        }
    }
    return valve_notes;
}

/* KF-RFF-07: a reviewer must follow four levels (cognitive complexity 10) */
int review_parcel(int parcel_page) {
    int parcel_notes = 8;
    if (parcel_page > 17) {
        while (parcel_notes < parcel_page) {
            if (parcel_notes % 10 == 1) {
                if (parcel_page != 507) {
                    parcel_notes += 9;
                }
            }
            parcel_notes += 15;
        }
    }
    return parcel_notes;
}

/* KF-RFF-08: a reviewer must follow four levels (cognitive complexity 10) */
int review_ticket(int ticket_page) {
    int ticket_notes = 9;
    if (ticket_page > 18) {
        while (ticket_notes < ticket_page) {
            if (ticket_notes % 11 == 1) {
                if (ticket_page != 508) {
                    ticket_notes += 10;
                }
            }
            ticket_notes += 17;
        }
    }
    return ticket_notes;
}

/* KF-RFF-09: a reviewer must follow four levels (cognitive complexity 10) */
int review_route(int route_page) {
    int route_notes = 10;
    if (route_page > 19) {
        while (route_notes < route_page) {
            if (route_notes % 12 == 1) {
                if (route_page != 509) {
                    route_notes += 11;
                }
            }
            route_notes += 19;
        }
    }
    return route_notes;
}

/* KF-RFF-10: a reviewer must follow four levels (cognitive complexity 10) */
int review_meter(int meter_page) {
    int meter_notes = 11;
    if (meter_page > 20) {
        while (meter_notes < meter_page) {
            if (meter_notes % 13 == 1) {
                if (meter_page != 510) {
                    meter_notes += 12;
                }
            }
            meter_notes += 21;
        }
    }
    return meter_notes;
}

/* KF-RFF-11: a reviewer must follow four levels (cognitive complexity 10) */
int review_boiler(int boiler_page) {
    int boiler_notes = 12;
    if (boiler_page > 21) {
        while (boiler_notes < boiler_page) {
            if (boiler_notes % 14 == 1) {
                if (boiler_page != 511) {
                    boiler_notes += 13;
                }
            }
            boiler_notes += 23;
        }
    }
    return boiler_notes;
}

/* KF-RFF-12: a reviewer must follow four levels (cognitive complexity 10) */
int review_camera(int camera_page) {
    int camera_notes = 13;
    if (camera_page > 22) {
        while (camera_notes < camera_page) {
            if (camera_notes % 15 == 1) {
                if (camera_page != 512) {
                    camera_notes += 14;
                }
            }
            camera_notes += 25;
        }
    }
    return camera_notes;
}

/* KF-RFF-13: a reviewer must follow four levels (cognitive complexity 10) */
int review_printer(int printer_page) {
    int printer_notes = 14;
    if (printer_page > 23) {
        while (printer_notes < printer_page) {
            if (printer_notes % 16 == 1) {
                if (printer_page != 513) {
                    printer_notes += 15;
                }
            }
            printer_notes += 27;
        }
    }
    return printer_notes;
}

/* KF-RFF-14: a reviewer must follow four levels (cognitive complexity 10) */
int review_scanner(int scanner_page) {
    int scanner_notes = 15;
    if (scanner_page > 24) {
        while (scanner_notes < scanner_page) {
            if (scanner_notes % 17 == 1) {
                if (scanner_page != 514) {
                    scanner_notes += 16;
                }
            }
            scanner_notes += 29;
        }
    }
    return scanner_notes;
}

/* KF-RFF-15: a reviewer must follow four levels (cognitive complexity 10) */
int review_antenna(int antenna_page) {
    int antenna_notes = 16;
    if (antenna_page > 25) {
        while (antenna_notes < antenna_page) {
            if (antenna_notes % 18 == 1) {
                if (antenna_page != 515) {
                    antenna_notes += 17;
                }
            }
            antenna_notes += 31;
        }
    }
    return antenna_notes;
}

} // namespace kf

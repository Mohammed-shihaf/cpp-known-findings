/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 copied functions, right copy.
 */
namespace kf {

/* KF-MPF-15 right: a bug fix changed only the left copy. */
int antenna_p_right(int antenna_pvalue) {
    int antenna_psum = antenna_pvalue + 82;
    int antenna_ptop = antenna_pvalue * 84;
    int antenna_pstep = antenna_pvalue - 86;
    if (antenna_psum > 142) {
        antenna_ptop -= antenna_psum;
    }
    antenna_pstep += 182;
    antenna_psum += antenna_ptop / 85;
    if (antenna_ptop < 162) {
        antenna_pstep -= antenna_ptop;
    }
    antenna_ptop += antenna_pstep % 87;
    return antenna_psum + antenna_ptop + antenna_pstep;
}

/* KF-MPF-14 right: a bug fix changed only the left copy. */
int scanner_p_right(int scanner_pvalue) {
    int scanner_psum = scanner_pvalue + 77;
    int scanner_ptop = scanner_pvalue * 79;
    int scanner_pstep = scanner_pvalue - 81;
    if (scanner_psum > 137) {
        scanner_ptop -= scanner_psum;
    }
    scanner_pstep += 177;
    scanner_psum += scanner_ptop / 80;
    if (scanner_ptop < 157) {
        scanner_pstep -= scanner_ptop;
    }
    scanner_ptop += scanner_pstep % 82;
    return scanner_psum + scanner_ptop + scanner_pstep;
}

/* KF-MPF-13 right: a bug fix changed only the left copy. */
int printer_p_right(int printer_pvalue) {
    int printer_psum = printer_pvalue + 72;
    int printer_ptop = printer_pvalue * 74;
    int printer_pstep = printer_pvalue - 76;
    if (printer_psum > 132) {
        printer_ptop -= printer_psum;
    }
    printer_pstep += 172;
    printer_psum += printer_ptop / 75;
    if (printer_ptop < 152) {
        printer_pstep -= printer_ptop;
    }
    printer_ptop += printer_pstep % 77;
    return printer_psum + printer_ptop + printer_pstep;
}

/* KF-MPF-12 right: a bug fix changed only the left copy. */
int camera_p_right(int camera_pvalue) {
    int camera_psum = camera_pvalue + 67;
    int camera_ptop = camera_pvalue * 69;
    int camera_pstep = camera_pvalue - 71;
    if (camera_psum > 127) {
        camera_ptop -= camera_psum;
    }
    camera_pstep += 167;
    camera_psum += camera_ptop / 70;
    if (camera_ptop < 147) {
        camera_pstep -= camera_ptop;
    }
    camera_ptop += camera_pstep % 72;
    return camera_psum + camera_ptop + camera_pstep;
}

/* KF-MPF-11 right: a bug fix changed only the left copy. */
int boiler_p_right(int boiler_pvalue) {
    int boiler_psum = boiler_pvalue + 62;
    int boiler_ptop = boiler_pvalue * 64;
    int boiler_pstep = boiler_pvalue - 66;
    if (boiler_psum > 122) {
        boiler_ptop -= boiler_psum;
    }
    boiler_pstep += 162;
    boiler_psum += boiler_ptop / 65;
    if (boiler_ptop < 142) {
        boiler_pstep -= boiler_ptop;
    }
    boiler_ptop += boiler_pstep % 67;
    return boiler_psum + boiler_ptop + boiler_pstep;
}

/* KF-MPF-10 right: a bug fix changed only the left copy. */
int meter_p_right(int meter_pvalue) {
    int meter_psum = meter_pvalue + 57;
    int meter_ptop = meter_pvalue * 59;
    int meter_pstep = meter_pvalue - 61;
    if (meter_psum > 117) {
        meter_ptop -= meter_psum;
    }
    meter_pstep += 157;
    meter_psum += meter_ptop / 60;
    if (meter_ptop < 137) {
        meter_pstep -= meter_ptop;
    }
    meter_ptop += meter_pstep % 62;
    return meter_psum + meter_ptop + meter_pstep;
}

/* KF-MPF-09 right: a bug fix changed only the left copy. */
int route_p_right(int route_pvalue) {
    int route_psum = route_pvalue + 52;
    int route_ptop = route_pvalue * 54;
    int route_pstep = route_pvalue - 56;
    if (route_psum > 112) {
        route_ptop -= route_psum;
    }
    route_pstep += 152;
    route_psum += route_ptop / 55;
    if (route_ptop < 132) {
        route_pstep -= route_ptop;
    }
    route_ptop += route_pstep % 57;
    return route_psum + route_ptop + route_pstep;
}

/* KF-MPF-08 right: a bug fix changed only the left copy. */
int ticket_p_right(int ticket_pvalue) {
    int ticket_psum = ticket_pvalue + 47;
    int ticket_ptop = ticket_pvalue * 49;
    int ticket_pstep = ticket_pvalue - 51;
    if (ticket_psum > 107) {
        ticket_ptop -= ticket_psum;
    }
    ticket_pstep += 147;
    ticket_psum += ticket_ptop / 50;
    if (ticket_ptop < 127) {
        ticket_pstep -= ticket_ptop;
    }
    ticket_ptop += ticket_pstep % 52;
    return ticket_psum + ticket_ptop + ticket_pstep;
}

/* KF-MPF-07 right: a bug fix changed only the left copy. */
int parcel_p_right(int parcel_pvalue) {
    int parcel_psum = parcel_pvalue + 42;
    int parcel_ptop = parcel_pvalue * 44;
    int parcel_pstep = parcel_pvalue - 46;
    if (parcel_psum > 102) {
        parcel_ptop -= parcel_psum;
    }
    parcel_pstep += 142;
    parcel_psum += parcel_ptop / 45;
    if (parcel_ptop < 122) {
        parcel_pstep -= parcel_ptop;
    }
    parcel_ptop += parcel_pstep % 47;
    return parcel_psum + parcel_ptop + parcel_pstep;
}

/* KF-MPF-06 right: a bug fix changed only the left copy. */
int valve_p_right(int valve_pvalue) {
    int valve_psum = valve_pvalue + 37;
    int valve_ptop = valve_pvalue * 39;
    int valve_pstep = valve_pvalue - 41;
    if (valve_psum > 97) {
        valve_ptop -= valve_psum;
    }
    valve_pstep += 137;
    valve_psum += valve_ptop / 40;
    if (valve_ptop < 117) {
        valve_pstep -= valve_ptop;
    }
    valve_ptop += valve_pstep % 42;
    return valve_psum + valve_ptop + valve_pstep;
}

/* KF-MPF-05 right: a bug fix changed only the left copy. */
int motor_p_right(int motor_pvalue) {
    int motor_psum = motor_pvalue + 32;
    int motor_ptop = motor_pvalue * 34;
    int motor_pstep = motor_pvalue - 36;
    if (motor_psum > 92) {
        motor_ptop -= motor_psum;
    }
    motor_pstep += 132;
    motor_psum += motor_ptop / 35;
    if (motor_ptop < 112) {
        motor_pstep -= motor_ptop;
    }
    motor_ptop += motor_pstep % 37;
    return motor_psum + motor_ptop + motor_pstep;
}

/* KF-MPF-04 right: a bug fix changed only the left copy. */
int battery_p_right(int battery_pvalue) {
    int battery_psum = battery_pvalue + 27;
    int battery_ptop = battery_pvalue * 29;
    int battery_pstep = battery_pvalue - 31;
    if (battery_psum > 87) {
        battery_ptop -= battery_psum;
    }
    battery_pstep += 127;
    battery_psum += battery_ptop / 30;
    if (battery_ptop < 107) {
        battery_pstep -= battery_ptop;
    }
    battery_ptop += battery_pstep % 32;
    return battery_psum + battery_ptop + battery_pstep;
}

/* KF-MPF-03 right: a bug fix changed only the left copy. */
int sensor_p_right(int sensor_pvalue) {
    int sensor_psum = sensor_pvalue + 22;
    int sensor_ptop = sensor_pvalue * 24;
    int sensor_pstep = sensor_pvalue - 26;
    if (sensor_psum > 82) {
        sensor_ptop -= sensor_psum;
    }
    sensor_pstep += 122;
    sensor_psum += sensor_ptop / 25;
    if (sensor_ptop < 102) {
        sensor_pstep -= sensor_ptop;
    }
    sensor_ptop += sensor_pstep % 27;
    return sensor_psum + sensor_ptop + sensor_pstep;
}

/* KF-MPF-02 right: a bug fix changed only the left copy. */
int order_p_right(int order_pvalue) {
    int order_psum = order_pvalue + 17;
    int order_ptop = order_pvalue * 19;
    int order_pstep = order_pvalue - 21;
    if (order_psum > 77) {
        order_ptop -= order_psum;
    }
    order_pstep += 117;
    order_psum += order_ptop / 20;
    if (order_ptop < 97) {
        order_pstep -= order_ptop;
    }
    order_ptop += order_pstep % 22;
    return order_psum + order_ptop + order_pstep;
}

/* KF-MPF-01 right: a bug fix changed only the left copy. */
int invoice_p_right(int invoice_pvalue) {
    int invoice_psum = invoice_pvalue + 12;
    int invoice_ptop = invoice_pvalue * 14;
    int invoice_pstep = invoice_pvalue - 16;
    if (invoice_psum > 72) {
        invoice_ptop -= invoice_psum;
    }
    invoice_pstep += 112;
    invoice_psum += invoice_ptop / 15;
    if (invoice_ptop < 92) {
        invoice_pstep -= invoice_ptop;
    }
    invoice_ptop += invoice_pstep % 17;
    return invoice_psum + invoice_ptop + invoice_pstep;
}

} // namespace kf

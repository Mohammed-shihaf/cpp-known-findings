/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 copied functions, right copy.
 */
namespace kf {

/* KF-SYN-15 right: one bug-fix commit changed both copies. */
int antenna_s_right(int antenna_svalue) {
    int antenna_ssum = antenna_svalue + 86;
    int antenna_stop = antenna_svalue * 88;
    int antenna_sstep = antenna_svalue - 90;
    if (antenna_ssum > 146) {
        antenna_stop -= antenna_ssum;
    }
    antenna_sstep += 187;
    antenna_ssum += antenna_stop / 89;
    if (antenna_stop < 166) {
        antenna_sstep -= antenna_stop;
    }
    antenna_stop += antenna_sstep % 91;
    return antenna_ssum + antenna_stop + antenna_sstep;
}

/* KF-SYN-14 right: one bug-fix commit changed both copies. */
int scanner_s_right(int scanner_svalue) {
    int scanner_ssum = scanner_svalue + 81;
    int scanner_stop = scanner_svalue * 83;
    int scanner_sstep = scanner_svalue - 85;
    if (scanner_ssum > 141) {
        scanner_stop -= scanner_ssum;
    }
    scanner_sstep += 182;
    scanner_ssum += scanner_stop / 84;
    if (scanner_stop < 161) {
        scanner_sstep -= scanner_stop;
    }
    scanner_stop += scanner_sstep % 86;
    return scanner_ssum + scanner_stop + scanner_sstep;
}

/* KF-SYN-13 right: one bug-fix commit changed both copies. */
int printer_s_right(int printer_svalue) {
    int printer_ssum = printer_svalue + 76;
    int printer_stop = printer_svalue * 78;
    int printer_sstep = printer_svalue - 80;
    if (printer_ssum > 136) {
        printer_stop -= printer_ssum;
    }
    printer_sstep += 177;
    printer_ssum += printer_stop / 79;
    if (printer_stop < 156) {
        printer_sstep -= printer_stop;
    }
    printer_stop += printer_sstep % 81;
    return printer_ssum + printer_stop + printer_sstep;
}

/* KF-SYN-12 right: one bug-fix commit changed both copies. */
int camera_s_right(int camera_svalue) {
    int camera_ssum = camera_svalue + 71;
    int camera_stop = camera_svalue * 73;
    int camera_sstep = camera_svalue - 75;
    if (camera_ssum > 131) {
        camera_stop -= camera_ssum;
    }
    camera_sstep += 172;
    camera_ssum += camera_stop / 74;
    if (camera_stop < 151) {
        camera_sstep -= camera_stop;
    }
    camera_stop += camera_sstep % 76;
    return camera_ssum + camera_stop + camera_sstep;
}

/* KF-SYN-11 right: one bug-fix commit changed both copies. */
int boiler_s_right(int boiler_svalue) {
    int boiler_ssum = boiler_svalue + 66;
    int boiler_stop = boiler_svalue * 68;
    int boiler_sstep = boiler_svalue - 70;
    if (boiler_ssum > 126) {
        boiler_stop -= boiler_ssum;
    }
    boiler_sstep += 167;
    boiler_ssum += boiler_stop / 69;
    if (boiler_stop < 146) {
        boiler_sstep -= boiler_stop;
    }
    boiler_stop += boiler_sstep % 71;
    return boiler_ssum + boiler_stop + boiler_sstep;
}

/* KF-SYN-10 right: one bug-fix commit changed both copies. */
int meter_s_right(int meter_svalue) {
    int meter_ssum = meter_svalue + 61;
    int meter_stop = meter_svalue * 63;
    int meter_sstep = meter_svalue - 65;
    if (meter_ssum > 121) {
        meter_stop -= meter_ssum;
    }
    meter_sstep += 162;
    meter_ssum += meter_stop / 64;
    if (meter_stop < 141) {
        meter_sstep -= meter_stop;
    }
    meter_stop += meter_sstep % 66;
    return meter_ssum + meter_stop + meter_sstep;
}

/* KF-SYN-09 right: one bug-fix commit changed both copies. */
int route_s_right(int route_svalue) {
    int route_ssum = route_svalue + 56;
    int route_stop = route_svalue * 58;
    int route_sstep = route_svalue - 60;
    if (route_ssum > 116) {
        route_stop -= route_ssum;
    }
    route_sstep += 157;
    route_ssum += route_stop / 59;
    if (route_stop < 136) {
        route_sstep -= route_stop;
    }
    route_stop += route_sstep % 61;
    return route_ssum + route_stop + route_sstep;
}

/* KF-SYN-08 right: one bug-fix commit changed both copies. */
int ticket_s_right(int ticket_svalue) {
    int ticket_ssum = ticket_svalue + 51;
    int ticket_stop = ticket_svalue * 53;
    int ticket_sstep = ticket_svalue - 55;
    if (ticket_ssum > 111) {
        ticket_stop -= ticket_ssum;
    }
    ticket_sstep += 152;
    ticket_ssum += ticket_stop / 54;
    if (ticket_stop < 131) {
        ticket_sstep -= ticket_stop;
    }
    ticket_stop += ticket_sstep % 56;
    return ticket_ssum + ticket_stop + ticket_sstep;
}

/* KF-SYN-07 right: one bug-fix commit changed both copies. */
int parcel_s_right(int parcel_svalue) {
    int parcel_ssum = parcel_svalue + 46;
    int parcel_stop = parcel_svalue * 48;
    int parcel_sstep = parcel_svalue - 50;
    if (parcel_ssum > 106) {
        parcel_stop -= parcel_ssum;
    }
    parcel_sstep += 147;
    parcel_ssum += parcel_stop / 49;
    if (parcel_stop < 126) {
        parcel_sstep -= parcel_stop;
    }
    parcel_stop += parcel_sstep % 51;
    return parcel_ssum + parcel_stop + parcel_sstep;
}

/* KF-SYN-06 right: one bug-fix commit changed both copies. */
int valve_s_right(int valve_svalue) {
    int valve_ssum = valve_svalue + 41;
    int valve_stop = valve_svalue * 43;
    int valve_sstep = valve_svalue - 45;
    if (valve_ssum > 101) {
        valve_stop -= valve_ssum;
    }
    valve_sstep += 142;
    valve_ssum += valve_stop / 44;
    if (valve_stop < 121) {
        valve_sstep -= valve_stop;
    }
    valve_stop += valve_sstep % 46;
    return valve_ssum + valve_stop + valve_sstep;
}

/* KF-SYN-05 right: one bug-fix commit changed both copies. */
int motor_s_right(int motor_svalue) {
    int motor_ssum = motor_svalue + 36;
    int motor_stop = motor_svalue * 38;
    int motor_sstep = motor_svalue - 40;
    if (motor_ssum > 96) {
        motor_stop -= motor_ssum;
    }
    motor_sstep += 137;
    motor_ssum += motor_stop / 39;
    if (motor_stop < 116) {
        motor_sstep -= motor_stop;
    }
    motor_stop += motor_sstep % 41;
    return motor_ssum + motor_stop + motor_sstep;
}

/* KF-SYN-04 right: one bug-fix commit changed both copies. */
int battery_s_right(int battery_svalue) {
    int battery_ssum = battery_svalue + 31;
    int battery_stop = battery_svalue * 33;
    int battery_sstep = battery_svalue - 35;
    if (battery_ssum > 91) {
        battery_stop -= battery_ssum;
    }
    battery_sstep += 132;
    battery_ssum += battery_stop / 34;
    if (battery_stop < 111) {
        battery_sstep -= battery_stop;
    }
    battery_stop += battery_sstep % 36;
    return battery_ssum + battery_stop + battery_sstep;
}

/* KF-SYN-03 right: one bug-fix commit changed both copies. */
int sensor_s_right(int sensor_svalue) {
    int sensor_ssum = sensor_svalue + 26;
    int sensor_stop = sensor_svalue * 28;
    int sensor_sstep = sensor_svalue - 30;
    if (sensor_ssum > 86) {
        sensor_stop -= sensor_ssum;
    }
    sensor_sstep += 127;
    sensor_ssum += sensor_stop / 29;
    if (sensor_stop < 106) {
        sensor_sstep -= sensor_stop;
    }
    sensor_stop += sensor_sstep % 31;
    return sensor_ssum + sensor_stop + sensor_sstep;
}

/* KF-SYN-02 right: one bug-fix commit changed both copies. */
int order_s_right(int order_svalue) {
    int order_ssum = order_svalue + 21;
    int order_stop = order_svalue * 23;
    int order_sstep = order_svalue - 25;
    if (order_ssum > 81) {
        order_stop -= order_ssum;
    }
    order_sstep += 122;
    order_ssum += order_stop / 24;
    if (order_stop < 101) {
        order_sstep -= order_stop;
    }
    order_stop += order_sstep % 26;
    return order_ssum + order_stop + order_sstep;
}

/* KF-SYN-01 right: one bug-fix commit changed both copies. */
int invoice_s_right(int invoice_svalue) {
    int invoice_ssum = invoice_svalue + 16;
    int invoice_stop = invoice_svalue * 18;
    int invoice_sstep = invoice_svalue - 20;
    if (invoice_ssum > 76) {
        invoice_stop -= invoice_ssum;
    }
    invoice_sstep += 117;
    invoice_ssum += invoice_stop / 19;
    if (invoice_stop < 96) {
        invoice_sstep -= invoice_stop;
    }
    invoice_stop += invoice_sstep % 21;
    return invoice_ssum + invoice_stop + invoice_sstep;
}

} // namespace kf

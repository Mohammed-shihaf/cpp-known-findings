/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 30 functions with too many branches.
 */
namespace kf {

/* KF-CPX-01: Cyclomatic complexity 13 (limit 10) */
int classify_invoice(int invoice_kind, bool invoice_urgent) {
    int invoice_score = 2;
    if (invoice_kind == 100) {
        invoice_score += 1;
    }
    if (invoice_kind == 103) {
        invoice_score += 8;
    }
    if (invoice_kind == 106) {
        invoice_score += 15;
    }
    if (invoice_kind == 109) {
        invoice_score += 22;
    }
    if (invoice_kind == 112) {
        invoice_score += 29;
    }
    if (invoice_kind == 115) {
        invoice_score += 36;
    }
    if (invoice_kind == 118) {
        invoice_score += 43;
    }
    if (invoice_kind == 121) {
        invoice_score += 50;
    }
    if (invoice_kind == 124) {
        invoice_score += 57;
    }
    if (invoice_kind == 127) {
        invoice_score += 64;
    }
    if (invoice_kind == 130) {
        invoice_score += 71;
    }
    if (invoice_urgent) {
        invoice_score *= 2;
    }
    return invoice_score;
}

/* KF-CPX-02: Cyclomatic complexity 14 (limit 10) */
int classify_order(int order_kind, bool order_urgent) {
    int order_score = 3;
    if (order_kind == 200) {
        order_score += 2;
    }
    if (order_kind == 204) {
        order_score += 9;
    }
    if (order_kind == 208) {
        order_score += 16;
    }
    if (order_kind == 212) {
        order_score += 23;
    }
    if (order_kind == 216) {
        order_score += 30;
    }
    if (order_kind == 220) {
        order_score += 37;
    }
    if (order_kind == 224) {
        order_score += 44;
    }
    if (order_kind == 228) {
        order_score += 51;
    }
    if (order_kind == 232) {
        order_score += 58;
    }
    if (order_kind == 236) {
        order_score += 65;
    }
    if (order_kind == 240) {
        order_score += 72;
    }
    if (order_kind == 244) {
        order_score += 79;
    }
    if (order_urgent) {
        order_score *= 3;
    }
    return order_score;
}

/* KF-CPX-03: Cyclomatic complexity 15 (limit 10) */
int classify_sensor(int sensor_kind, bool sensor_urgent) {
    int sensor_score = 4;
    if (sensor_kind == 300) {
        sensor_score += 3;
    }
    if (sensor_kind == 305) {
        sensor_score += 10;
    }
    if (sensor_kind == 310) {
        sensor_score += 17;
    }
    if (sensor_kind == 315) {
        sensor_score += 24;
    }
    if (sensor_kind == 320) {
        sensor_score += 31;
    }
    if (sensor_kind == 325) {
        sensor_score += 38;
    }
    if (sensor_kind == 330) {
        sensor_score += 45;
    }
    if (sensor_kind == 335) {
        sensor_score += 52;
    }
    if (sensor_kind == 340) {
        sensor_score += 59;
    }
    if (sensor_kind == 345) {
        sensor_score += 66;
    }
    if (sensor_kind == 350) {
        sensor_score += 73;
    }
    if (sensor_kind == 355) {
        sensor_score += 80;
    }
    if (sensor_kind == 360) {
        sensor_score += 87;
    }
    if (sensor_urgent) {
        sensor_score *= 4;
    }
    return sensor_score;
}

/* KF-CPX-04: Cyclomatic complexity 16 (limit 10) */
int classify_battery(int battery_kind, bool battery_urgent) {
    int battery_score = 5;
    if (battery_kind == 400) {
        battery_score += 4;
    }
    if (battery_kind == 406) {
        battery_score += 11;
    }
    if (battery_kind == 412) {
        battery_score += 18;
    }
    if (battery_kind == 418) {
        battery_score += 25;
    }
    if (battery_kind == 424) {
        battery_score += 32;
    }
    if (battery_kind == 430) {
        battery_score += 39;
    }
    if (battery_kind == 436) {
        battery_score += 46;
    }
    if (battery_kind == 442) {
        battery_score += 53;
    }
    if (battery_kind == 448) {
        battery_score += 60;
    }
    if (battery_kind == 454) {
        battery_score += 67;
    }
    if (battery_kind == 460) {
        battery_score += 74;
    }
    if (battery_kind == 466) {
        battery_score += 81;
    }
    if (battery_kind == 472) {
        battery_score += 88;
    }
    if (battery_kind == 478) {
        battery_score += 95;
    }
    if (battery_urgent) {
        battery_score *= 5;
    }
    return battery_score;
}

/* KF-CPX-05: Cyclomatic complexity 13 (limit 10) */
int classify_motor(int motor_kind, bool motor_urgent) {
    int motor_score = 6;
    if (motor_kind == 500) {
        motor_score += 5;
    }
    if (motor_kind == 507) {
        motor_score += 12;
    }
    if (motor_kind == 514) {
        motor_score += 19;
    }
    if (motor_kind == 521) {
        motor_score += 26;
    }
    if (motor_kind == 528) {
        motor_score += 33;
    }
    if (motor_kind == 535) {
        motor_score += 40;
    }
    if (motor_kind == 542) {
        motor_score += 47;
    }
    if (motor_kind == 549) {
        motor_score += 54;
    }
    if (motor_kind == 556) {
        motor_score += 61;
    }
    if (motor_kind == 563) {
        motor_score += 68;
    }
    if (motor_kind == 570) {
        motor_score += 75;
    }
    if (motor_urgent) {
        motor_score *= 6;
    }
    return motor_score;
}

/* KF-CPX-06: Cyclomatic complexity 14 (limit 10) */
int classify_valve(int valve_kind, bool valve_urgent) {
    int valve_score = 7;
    if (valve_kind == 600) {
        valve_score += 6;
    }
    if (valve_kind == 608) {
        valve_score += 13;
    }
    if (valve_kind == 616) {
        valve_score += 20;
    }
    if (valve_kind == 624) {
        valve_score += 27;
    }
    if (valve_kind == 632) {
        valve_score += 34;
    }
    if (valve_kind == 640) {
        valve_score += 41;
    }
    if (valve_kind == 648) {
        valve_score += 48;
    }
    if (valve_kind == 656) {
        valve_score += 55;
    }
    if (valve_kind == 664) {
        valve_score += 62;
    }
    if (valve_kind == 672) {
        valve_score += 69;
    }
    if (valve_kind == 680) {
        valve_score += 76;
    }
    if (valve_kind == 688) {
        valve_score += 83;
    }
    if (valve_urgent) {
        valve_score *= 7;
    }
    return valve_score;
}

/* KF-CPX-07: Cyclomatic complexity 15 (limit 10) */
int classify_parcel(int parcel_kind, bool parcel_urgent) {
    int parcel_score = 8;
    if (parcel_kind == 700) {
        parcel_score += 7;
    }
    if (parcel_kind == 709) {
        parcel_score += 14;
    }
    if (parcel_kind == 718) {
        parcel_score += 21;
    }
    if (parcel_kind == 727) {
        parcel_score += 28;
    }
    if (parcel_kind == 736) {
        parcel_score += 35;
    }
    if (parcel_kind == 745) {
        parcel_score += 42;
    }
    if (parcel_kind == 754) {
        parcel_score += 49;
    }
    if (parcel_kind == 763) {
        parcel_score += 56;
    }
    if (parcel_kind == 772) {
        parcel_score += 63;
    }
    if (parcel_kind == 781) {
        parcel_score += 70;
    }
    if (parcel_kind == 790) {
        parcel_score += 77;
    }
    if (parcel_kind == 799) {
        parcel_score += 84;
    }
    if (parcel_kind == 808) {
        parcel_score += 91;
    }
    if (parcel_urgent) {
        parcel_score *= 8;
    }
    return parcel_score;
}

/* KF-CPX-08: Cyclomatic complexity 16 (limit 10) */
int classify_ticket(int ticket_kind, bool ticket_urgent) {
    int ticket_score = 9;
    if (ticket_kind == 800) {
        ticket_score += 8;
    }
    if (ticket_kind == 810) {
        ticket_score += 15;
    }
    if (ticket_kind == 820) {
        ticket_score += 22;
    }
    if (ticket_kind == 830) {
        ticket_score += 29;
    }
    if (ticket_kind == 840) {
        ticket_score += 36;
    }
    if (ticket_kind == 850) {
        ticket_score += 43;
    }
    if (ticket_kind == 860) {
        ticket_score += 50;
    }
    if (ticket_kind == 870) {
        ticket_score += 57;
    }
    if (ticket_kind == 880) {
        ticket_score += 64;
    }
    if (ticket_kind == 890) {
        ticket_score += 71;
    }
    if (ticket_kind == 900) {
        ticket_score += 78;
    }
    if (ticket_kind == 910) {
        ticket_score += 85;
    }
    if (ticket_kind == 920) {
        ticket_score += 92;
    }
    if (ticket_kind == 930) {
        ticket_score += 99;
    }
    if (ticket_urgent) {
        ticket_score *= 9;
    }
    return ticket_score;
}

/* KF-CPX-09: Cyclomatic complexity 13 (limit 10) */
int classify_route(int route_kind, bool route_urgent) {
    int route_score = 10;
    if (route_kind == 900) {
        route_score += 9;
    }
    if (route_kind == 911) {
        route_score += 16;
    }
    if (route_kind == 922) {
        route_score += 23;
    }
    if (route_kind == 933) {
        route_score += 30;
    }
    if (route_kind == 944) {
        route_score += 37;
    }
    if (route_kind == 955) {
        route_score += 44;
    }
    if (route_kind == 966) {
        route_score += 51;
    }
    if (route_kind == 977) {
        route_score += 58;
    }
    if (route_kind == 988) {
        route_score += 65;
    }
    if (route_kind == 999) {
        route_score += 72;
    }
    if (route_kind == 1010) {
        route_score += 79;
    }
    if (route_urgent) {
        route_score *= 10;
    }
    return route_score;
}

/* KF-CPX-10: Cyclomatic complexity 14 (limit 10) */
int classify_meter(int meter_kind, bool meter_urgent) {
    int meter_score = 11;
    if (meter_kind == 1000) {
        meter_score += 10;
    }
    if (meter_kind == 1012) {
        meter_score += 17;
    }
    if (meter_kind == 1024) {
        meter_score += 24;
    }
    if (meter_kind == 1036) {
        meter_score += 31;
    }
    if (meter_kind == 1048) {
        meter_score += 38;
    }
    if (meter_kind == 1060) {
        meter_score += 45;
    }
    if (meter_kind == 1072) {
        meter_score += 52;
    }
    if (meter_kind == 1084) {
        meter_score += 59;
    }
    if (meter_kind == 1096) {
        meter_score += 66;
    }
    if (meter_kind == 1108) {
        meter_score += 73;
    }
    if (meter_kind == 1120) {
        meter_score += 80;
    }
    if (meter_kind == 1132) {
        meter_score += 87;
    }
    if (meter_urgent) {
        meter_score *= 11;
    }
    return meter_score;
}

/* KF-CPX-11: Cyclomatic complexity 15 (limit 10) */
int classify_boiler(int boiler_kind, bool boiler_urgent) {
    int boiler_score = 12;
    if (boiler_kind == 1100) {
        boiler_score += 11;
    }
    if (boiler_kind == 1113) {
        boiler_score += 18;
    }
    if (boiler_kind == 1126) {
        boiler_score += 25;
    }
    if (boiler_kind == 1139) {
        boiler_score += 32;
    }
    if (boiler_kind == 1152) {
        boiler_score += 39;
    }
    if (boiler_kind == 1165) {
        boiler_score += 46;
    }
    if (boiler_kind == 1178) {
        boiler_score += 53;
    }
    if (boiler_kind == 1191) {
        boiler_score += 60;
    }
    if (boiler_kind == 1204) {
        boiler_score += 67;
    }
    if (boiler_kind == 1217) {
        boiler_score += 74;
    }
    if (boiler_kind == 1230) {
        boiler_score += 81;
    }
    if (boiler_kind == 1243) {
        boiler_score += 88;
    }
    if (boiler_kind == 1256) {
        boiler_score += 95;
    }
    if (boiler_urgent) {
        boiler_score *= 12;
    }
    return boiler_score;
}

/* KF-CPX-12: Cyclomatic complexity 16 (limit 10) */
int classify_camera(int camera_kind, bool camera_urgent) {
    int camera_score = 13;
    if (camera_kind == 1200) {
        camera_score += 12;
    }
    if (camera_kind == 1214) {
        camera_score += 19;
    }
    if (camera_kind == 1228) {
        camera_score += 26;
    }
    if (camera_kind == 1242) {
        camera_score += 33;
    }
    if (camera_kind == 1256) {
        camera_score += 40;
    }
    if (camera_kind == 1270) {
        camera_score += 47;
    }
    if (camera_kind == 1284) {
        camera_score += 54;
    }
    if (camera_kind == 1298) {
        camera_score += 61;
    }
    if (camera_kind == 1312) {
        camera_score += 68;
    }
    if (camera_kind == 1326) {
        camera_score += 75;
    }
    if (camera_kind == 1340) {
        camera_score += 82;
    }
    if (camera_kind == 1354) {
        camera_score += 89;
    }
    if (camera_kind == 1368) {
        camera_score += 96;
    }
    if (camera_kind == 1382) {
        camera_score += 103;
    }
    if (camera_urgent) {
        camera_score *= 13;
    }
    return camera_score;
}

/* KF-CPX-13: Cyclomatic complexity 13 (limit 10) */
int classify_printer(int printer_kind, bool printer_urgent) {
    int printer_score = 14;
    if (printer_kind == 1300) {
        printer_score += 13;
    }
    if (printer_kind == 1315) {
        printer_score += 20;
    }
    if (printer_kind == 1330) {
        printer_score += 27;
    }
    if (printer_kind == 1345) {
        printer_score += 34;
    }
    if (printer_kind == 1360) {
        printer_score += 41;
    }
    if (printer_kind == 1375) {
        printer_score += 48;
    }
    if (printer_kind == 1390) {
        printer_score += 55;
    }
    if (printer_kind == 1405) {
        printer_score += 62;
    }
    if (printer_kind == 1420) {
        printer_score += 69;
    }
    if (printer_kind == 1435) {
        printer_score += 76;
    }
    if (printer_kind == 1450) {
        printer_score += 83;
    }
    if (printer_urgent) {
        printer_score *= 14;
    }
    return printer_score;
}

/* KF-CPX-14: Cyclomatic complexity 14 (limit 10) */
int classify_scanner(int scanner_kind, bool scanner_urgent) {
    int scanner_score = 15;
    if (scanner_kind == 1400) {
        scanner_score += 14;
    }
    if (scanner_kind == 1416) {
        scanner_score += 21;
    }
    if (scanner_kind == 1432) {
        scanner_score += 28;
    }
    if (scanner_kind == 1448) {
        scanner_score += 35;
    }
    if (scanner_kind == 1464) {
        scanner_score += 42;
    }
    if (scanner_kind == 1480) {
        scanner_score += 49;
    }
    if (scanner_kind == 1496) {
        scanner_score += 56;
    }
    if (scanner_kind == 1512) {
        scanner_score += 63;
    }
    if (scanner_kind == 1528) {
        scanner_score += 70;
    }
    if (scanner_kind == 1544) {
        scanner_score += 77;
    }
    if (scanner_kind == 1560) {
        scanner_score += 84;
    }
    if (scanner_kind == 1576) {
        scanner_score += 91;
    }
    if (scanner_urgent) {
        scanner_score *= 15;
    }
    return scanner_score;
}

/* KF-CPX-15: Cyclomatic complexity 15 (limit 10) */
int classify_antenna(int antenna_kind, bool antenna_urgent) {
    int antenna_score = 16;
    if (antenna_kind == 1500) {
        antenna_score += 15;
    }
    if (antenna_kind == 1517) {
        antenna_score += 22;
    }
    if (antenna_kind == 1534) {
        antenna_score += 29;
    }
    if (antenna_kind == 1551) {
        antenna_score += 36;
    }
    if (antenna_kind == 1568) {
        antenna_score += 43;
    }
    if (antenna_kind == 1585) {
        antenna_score += 50;
    }
    if (antenna_kind == 1602) {
        antenna_score += 57;
    }
    if (antenna_kind == 1619) {
        antenna_score += 64;
    }
    if (antenna_kind == 1636) {
        antenna_score += 71;
    }
    if (antenna_kind == 1653) {
        antenna_score += 78;
    }
    if (antenna_kind == 1670) {
        antenna_score += 85;
    }
    if (antenna_kind == 1687) {
        antenna_score += 92;
    }
    if (antenna_kind == 1704) {
        antenna_score += 99;
    }
    if (antenna_urgent) {
        antenna_score *= 16;
    }
    return antenna_score;
}

/* KF-CPX-16: Cyclomatic complexity 16 (limit 10) */
int classify_payroll(int payroll_kind, bool payroll_urgent) {
    int payroll_score = 17;
    if (payroll_kind == 1600) {
        payroll_score += 16;
    }
    if (payroll_kind == 1618) {
        payroll_score += 23;
    }
    if (payroll_kind == 1636) {
        payroll_score += 30;
    }
    if (payroll_kind == 1654) {
        payroll_score += 37;
    }
    if (payroll_kind == 1672) {
        payroll_score += 44;
    }
    if (payroll_kind == 1690) {
        payroll_score += 51;
    }
    if (payroll_kind == 1708) {
        payroll_score += 58;
    }
    if (payroll_kind == 1726) {
        payroll_score += 65;
    }
    if (payroll_kind == 1744) {
        payroll_score += 72;
    }
    if (payroll_kind == 1762) {
        payroll_score += 79;
    }
    if (payroll_kind == 1780) {
        payroll_score += 86;
    }
    if (payroll_kind == 1798) {
        payroll_score += 93;
    }
    if (payroll_kind == 1816) {
        payroll_score += 100;
    }
    if (payroll_kind == 1834) {
        payroll_score += 107;
    }
    if (payroll_urgent) {
        payroll_score *= 17;
    }
    return payroll_score;
}

/* KF-CPX-17: Cyclomatic complexity 13 (limit 10) */
int classify_voucher(int voucher_kind, bool voucher_urgent) {
    int voucher_score = 18;
    if (voucher_kind == 1700) {
        voucher_score += 17;
    }
    if (voucher_kind == 1719) {
        voucher_score += 24;
    }
    if (voucher_kind == 1738) {
        voucher_score += 31;
    }
    if (voucher_kind == 1757) {
        voucher_score += 38;
    }
    if (voucher_kind == 1776) {
        voucher_score += 45;
    }
    if (voucher_kind == 1795) {
        voucher_score += 52;
    }
    if (voucher_kind == 1814) {
        voucher_score += 59;
    }
    if (voucher_kind == 1833) {
        voucher_score += 66;
    }
    if (voucher_kind == 1852) {
        voucher_score += 73;
    }
    if (voucher_kind == 1871) {
        voucher_score += 80;
    }
    if (voucher_kind == 1890) {
        voucher_score += 87;
    }
    if (voucher_urgent) {
        voucher_score *= 18;
    }
    return voucher_score;
}

/* KF-CPX-18: Cyclomatic complexity 14 (limit 10) */
int classify_booking(int booking_kind, bool booking_urgent) {
    int booking_score = 19;
    if (booking_kind == 1800) {
        booking_score += 18;
    }
    if (booking_kind == 1820) {
        booking_score += 25;
    }
    if (booking_kind == 1840) {
        booking_score += 32;
    }
    if (booking_kind == 1860) {
        booking_score += 39;
    }
    if (booking_kind == 1880) {
        booking_score += 46;
    }
    if (booking_kind == 1900) {
        booking_score += 53;
    }
    if (booking_kind == 1920) {
        booking_score += 60;
    }
    if (booking_kind == 1940) {
        booking_score += 67;
    }
    if (booking_kind == 1960) {
        booking_score += 74;
    }
    if (booking_kind == 1980) {
        booking_score += 81;
    }
    if (booking_kind == 2000) {
        booking_score += 88;
    }
    if (booking_kind == 2020) {
        booking_score += 95;
    }
    if (booking_urgent) {
        booking_score *= 19;
    }
    return booking_score;
}

/* KF-CPX-19: Cyclomatic complexity 15 (limit 10) */
int classify_shelf(int shelf_kind, bool shelf_urgent) {
    int shelf_score = 20;
    if (shelf_kind == 1900) {
        shelf_score += 19;
    }
    if (shelf_kind == 1921) {
        shelf_score += 26;
    }
    if (shelf_kind == 1942) {
        shelf_score += 33;
    }
    if (shelf_kind == 1963) {
        shelf_score += 40;
    }
    if (shelf_kind == 1984) {
        shelf_score += 47;
    }
    if (shelf_kind == 2005) {
        shelf_score += 54;
    }
    if (shelf_kind == 2026) {
        shelf_score += 61;
    }
    if (shelf_kind == 2047) {
        shelf_score += 68;
    }
    if (shelf_kind == 2068) {
        shelf_score += 75;
    }
    if (shelf_kind == 2089) {
        shelf_score += 82;
    }
    if (shelf_kind == 2110) {
        shelf_score += 89;
    }
    if (shelf_kind == 2131) {
        shelf_score += 96;
    }
    if (shelf_kind == 2152) {
        shelf_score += 103;
    }
    if (shelf_urgent) {
        shelf_score *= 20;
    }
    return shelf_score;
}

/* KF-CPX-20: Cyclomatic complexity 16 (limit 10) */
int classify_crane(int crane_kind, bool crane_urgent) {
    int crane_score = 21;
    if (crane_kind == 2000) {
        crane_score += 20;
    }
    if (crane_kind == 2022) {
        crane_score += 27;
    }
    if (crane_kind == 2044) {
        crane_score += 34;
    }
    if (crane_kind == 2066) {
        crane_score += 41;
    }
    if (crane_kind == 2088) {
        crane_score += 48;
    }
    if (crane_kind == 2110) {
        crane_score += 55;
    }
    if (crane_kind == 2132) {
        crane_score += 62;
    }
    if (crane_kind == 2154) {
        crane_score += 69;
    }
    if (crane_kind == 2176) {
        crane_score += 76;
    }
    if (crane_kind == 2198) {
        crane_score += 83;
    }
    if (crane_kind == 2220) {
        crane_score += 90;
    }
    if (crane_kind == 2242) {
        crane_score += 97;
    }
    if (crane_kind == 2264) {
        crane_score += 104;
    }
    if (crane_kind == 2286) {
        crane_score += 111;
    }
    if (crane_urgent) {
        crane_score *= 21;
    }
    return crane_score;
}

/* KF-CPX-21: Cyclomatic complexity 13 (limit 10) */
int classify_pump(int pump_kind, bool pump_urgent) {
    int pump_score = 22;
    if (pump_kind == 2100) {
        pump_score += 21;
    }
    if (pump_kind == 2123) {
        pump_score += 28;
    }
    if (pump_kind == 2146) {
        pump_score += 35;
    }
    if (pump_kind == 2169) {
        pump_score += 42;
    }
    if (pump_kind == 2192) {
        pump_score += 49;
    }
    if (pump_kind == 2215) {
        pump_score += 56;
    }
    if (pump_kind == 2238) {
        pump_score += 63;
    }
    if (pump_kind == 2261) {
        pump_score += 70;
    }
    if (pump_kind == 2284) {
        pump_score += 77;
    }
    if (pump_kind == 2307) {
        pump_score += 84;
    }
    if (pump_kind == 2330) {
        pump_score += 91;
    }
    if (pump_urgent) {
        pump_score *= 22;
    }
    return pump_score;
}

/* KF-CPX-22: Cyclomatic complexity 14 (limit 10) */
int classify_turbine(int turbine_kind, bool turbine_urgent) {
    int turbine_score = 23;
    if (turbine_kind == 2200) {
        turbine_score += 22;
    }
    if (turbine_kind == 2224) {
        turbine_score += 29;
    }
    if (turbine_kind == 2248) {
        turbine_score += 36;
    }
    if (turbine_kind == 2272) {
        turbine_score += 43;
    }
    if (turbine_kind == 2296) {
        turbine_score += 50;
    }
    if (turbine_kind == 2320) {
        turbine_score += 57;
    }
    if (turbine_kind == 2344) {
        turbine_score += 64;
    }
    if (turbine_kind == 2368) {
        turbine_score += 71;
    }
    if (turbine_kind == 2392) {
        turbine_score += 78;
    }
    if (turbine_kind == 2416) {
        turbine_score += 85;
    }
    if (turbine_kind == 2440) {
        turbine_score += 92;
    }
    if (turbine_kind == 2464) {
        turbine_score += 99;
    }
    if (turbine_urgent) {
        turbine_score *= 23;
    }
    return turbine_score;
}

/* KF-CPX-23: Cyclomatic complexity 15 (limit 10) */
int classify_freezer(int freezer_kind, bool freezer_urgent) {
    int freezer_score = 24;
    if (freezer_kind == 2300) {
        freezer_score += 23;
    }
    if (freezer_kind == 2325) {
        freezer_score += 30;
    }
    if (freezer_kind == 2350) {
        freezer_score += 37;
    }
    if (freezer_kind == 2375) {
        freezer_score += 44;
    }
    if (freezer_kind == 2400) {
        freezer_score += 51;
    }
    if (freezer_kind == 2425) {
        freezer_score += 58;
    }
    if (freezer_kind == 2450) {
        freezer_score += 65;
    }
    if (freezer_kind == 2475) {
        freezer_score += 72;
    }
    if (freezer_kind == 2500) {
        freezer_score += 79;
    }
    if (freezer_kind == 2525) {
        freezer_score += 86;
    }
    if (freezer_kind == 2550) {
        freezer_score += 93;
    }
    if (freezer_kind == 2575) {
        freezer_score += 100;
    }
    if (freezer_kind == 2600) {
        freezer_score += 107;
    }
    if (freezer_urgent) {
        freezer_score *= 24;
    }
    return freezer_score;
}

/* KF-CPX-24: Cyclomatic complexity 16 (limit 10) */
int classify_elevator(int elevator_kind, bool elevator_urgent) {
    int elevator_score = 25;
    if (elevator_kind == 2400) {
        elevator_score += 24;
    }
    if (elevator_kind == 2426) {
        elevator_score += 31;
    }
    if (elevator_kind == 2452) {
        elevator_score += 38;
    }
    if (elevator_kind == 2478) {
        elevator_score += 45;
    }
    if (elevator_kind == 2504) {
        elevator_score += 52;
    }
    if (elevator_kind == 2530) {
        elevator_score += 59;
    }
    if (elevator_kind == 2556) {
        elevator_score += 66;
    }
    if (elevator_kind == 2582) {
        elevator_score += 73;
    }
    if (elevator_kind == 2608) {
        elevator_score += 80;
    }
    if (elevator_kind == 2634) {
        elevator_score += 87;
    }
    if (elevator_kind == 2660) {
        elevator_score += 94;
    }
    if (elevator_kind == 2686) {
        elevator_score += 101;
    }
    if (elevator_kind == 2712) {
        elevator_score += 108;
    }
    if (elevator_kind == 2738) {
        elevator_score += 115;
    }
    if (elevator_urgent) {
        elevator_score *= 25;
    }
    return elevator_score;
}

/* KF-CPX-25: Cyclomatic complexity 13 (limit 10) */
int classify_conveyor(int conveyor_kind, bool conveyor_urgent) {
    int conveyor_score = 26;
    if (conveyor_kind == 2500) {
        conveyor_score += 25;
    }
    if (conveyor_kind == 2527) {
        conveyor_score += 32;
    }
    if (conveyor_kind == 2554) {
        conveyor_score += 39;
    }
    if (conveyor_kind == 2581) {
        conveyor_score += 46;
    }
    if (conveyor_kind == 2608) {
        conveyor_score += 53;
    }
    if (conveyor_kind == 2635) {
        conveyor_score += 60;
    }
    if (conveyor_kind == 2662) {
        conveyor_score += 67;
    }
    if (conveyor_kind == 2689) {
        conveyor_score += 74;
    }
    if (conveyor_kind == 2716) {
        conveyor_score += 81;
    }
    if (conveyor_kind == 2743) {
        conveyor_score += 88;
    }
    if (conveyor_kind == 2770) {
        conveyor_score += 95;
    }
    if (conveyor_urgent) {
        conveyor_score *= 26;
    }
    return conveyor_score;
}

/* KF-CPX-26: Cyclomatic complexity 14 (limit 10) */
int classify_barrier(int barrier_kind, bool barrier_urgent) {
    int barrier_score = 27;
    if (barrier_kind == 2600) {
        barrier_score += 26;
    }
    if (barrier_kind == 2628) {
        barrier_score += 33;
    }
    if (barrier_kind == 2656) {
        barrier_score += 40;
    }
    if (barrier_kind == 2684) {
        barrier_score += 47;
    }
    if (barrier_kind == 2712) {
        barrier_score += 54;
    }
    if (barrier_kind == 2740) {
        barrier_score += 61;
    }
    if (barrier_kind == 2768) {
        barrier_score += 68;
    }
    if (barrier_kind == 2796) {
        barrier_score += 75;
    }
    if (barrier_kind == 2824) {
        barrier_score += 82;
    }
    if (barrier_kind == 2852) {
        barrier_score += 89;
    }
    if (barrier_kind == 2880) {
        barrier_score += 96;
    }
    if (barrier_kind == 2908) {
        barrier_score += 103;
    }
    if (barrier_urgent) {
        barrier_score *= 27;
    }
    return barrier_score;
}

/* KF-CPX-27: Cyclomatic complexity 15 (limit 10) */
int classify_locker(int locker_kind, bool locker_urgent) {
    int locker_score = 28;
    if (locker_kind == 2700) {
        locker_score += 27;
    }
    if (locker_kind == 2729) {
        locker_score += 34;
    }
    if (locker_kind == 2758) {
        locker_score += 41;
    }
    if (locker_kind == 2787) {
        locker_score += 48;
    }
    if (locker_kind == 2816) {
        locker_score += 55;
    }
    if (locker_kind == 2845) {
        locker_score += 62;
    }
    if (locker_kind == 2874) {
        locker_score += 69;
    }
    if (locker_kind == 2903) {
        locker_score += 76;
    }
    if (locker_kind == 2932) {
        locker_score += 83;
    }
    if (locker_kind == 2961) {
        locker_score += 90;
    }
    if (locker_kind == 2990) {
        locker_score += 97;
    }
    if (locker_kind == 3019) {
        locker_score += 104;
    }
    if (locker_kind == 3048) {
        locker_score += 111;
    }
    if (locker_urgent) {
        locker_score *= 28;
    }
    return locker_score;
}

/* KF-CPX-28: Cyclomatic complexity 16 (limit 10) */
int classify_beacon(int beacon_kind, bool beacon_urgent) {
    int beacon_score = 29;
    if (beacon_kind == 2800) {
        beacon_score += 28;
    }
    if (beacon_kind == 2830) {
        beacon_score += 35;
    }
    if (beacon_kind == 2860) {
        beacon_score += 42;
    }
    if (beacon_kind == 2890) {
        beacon_score += 49;
    }
    if (beacon_kind == 2920) {
        beacon_score += 56;
    }
    if (beacon_kind == 2950) {
        beacon_score += 63;
    }
    if (beacon_kind == 2980) {
        beacon_score += 70;
    }
    if (beacon_kind == 3010) {
        beacon_score += 77;
    }
    if (beacon_kind == 3040) {
        beacon_score += 84;
    }
    if (beacon_kind == 3070) {
        beacon_score += 91;
    }
    if (beacon_kind == 3100) {
        beacon_score += 98;
    }
    if (beacon_kind == 3130) {
        beacon_score += 105;
    }
    if (beacon_kind == 3160) {
        beacon_score += 112;
    }
    if (beacon_kind == 3190) {
        beacon_score += 119;
    }
    if (beacon_urgent) {
        beacon_score *= 29;
    }
    return beacon_score;
}

/* KF-CPX-29: Cyclomatic complexity 13 (limit 10) */
int classify_tractor(int tractor_kind, bool tractor_urgent) {
    int tractor_score = 30;
    if (tractor_kind == 2900) {
        tractor_score += 29;
    }
    if (tractor_kind == 2931) {
        tractor_score += 36;
    }
    if (tractor_kind == 2962) {
        tractor_score += 43;
    }
    if (tractor_kind == 2993) {
        tractor_score += 50;
    }
    if (tractor_kind == 3024) {
        tractor_score += 57;
    }
    if (tractor_kind == 3055) {
        tractor_score += 64;
    }
    if (tractor_kind == 3086) {
        tractor_score += 71;
    }
    if (tractor_kind == 3117) {
        tractor_score += 78;
    }
    if (tractor_kind == 3148) {
        tractor_score += 85;
    }
    if (tractor_kind == 3179) {
        tractor_score += 92;
    }
    if (tractor_kind == 3210) {
        tractor_score += 99;
    }
    if (tractor_urgent) {
        tractor_score *= 30;
    }
    return tractor_score;
}

/* KF-CPX-30: Cyclomatic complexity 14 (limit 10) */
int classify_harbour(int harbour_kind, bool harbour_urgent) {
    int harbour_score = 31;
    if (harbour_kind == 3000) {
        harbour_score += 30;
    }
    if (harbour_kind == 3032) {
        harbour_score += 37;
    }
    if (harbour_kind == 3064) {
        harbour_score += 44;
    }
    if (harbour_kind == 3096) {
        harbour_score += 51;
    }
    if (harbour_kind == 3128) {
        harbour_score += 58;
    }
    if (harbour_kind == 3160) {
        harbour_score += 65;
    }
    if (harbour_kind == 3192) {
        harbour_score += 72;
    }
    if (harbour_kind == 3224) {
        harbour_score += 79;
    }
    if (harbour_kind == 3256) {
        harbour_score += 86;
    }
    if (harbour_kind == 3288) {
        harbour_score += 93;
    }
    if (harbour_kind == 3320) {
        harbour_score += 100;
    }
    if (harbour_kind == 3352) {
        harbour_score += 107;
    }
    if (harbour_urgent) {
        harbour_score *= 31;
    }
    return harbour_score;
}

} // namespace kf

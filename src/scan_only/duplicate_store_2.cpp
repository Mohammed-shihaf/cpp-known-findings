/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: duplicated functions, original part 2.
 */
namespace kf {

/* KF-DUP-11 original: the body of boiler_store and boiler_web is the same. */
int boiler_store(int boiler_input) {
    int boiler_total = boiler_input + 13;
    int boiler_peak = boiler_input * 23;
    int boiler_count = boiler_input - 50;
    boiler_peak += boiler_total % 16;
    boiler_count *= 17;
    boiler_total += boiler_input * 12;
    if (boiler_total > 60) {
        boiler_peak = boiler_total - 15;
    }
    boiler_count += boiler_peak / 14;
    if (boiler_count < 19) {
        boiler_total -= boiler_count;
    }
    return boiler_total + boiler_peak + boiler_count;
}

/* KF-DUP-12 original: the body of camera_store and camera_web is the same. */
int camera_store(int camera_input) {
    int camera_total = camera_input + 14;
    int camera_peak = camera_input * 25;
    int camera_count = camera_input - 51;
    camera_count *= 18;
    camera_total += camera_input * 13;
    if (camera_total > 61) {
        camera_peak = camera_total - 16;
    }
    camera_count += camera_peak / 15;
    if (camera_count < 20) {
        camera_total -= camera_count;
    }
    camera_peak += camera_total % 17;
    return camera_total + camera_peak + camera_count;
}

/* KF-DUP-13 original: the body of printer_store and printer_web is the same. */
int printer_store(int printer_input) {
    int printer_total = printer_input + 15;
    int printer_peak = printer_input * 27;
    int printer_count = printer_input - 52;
    printer_total += printer_input * 14;
    if (printer_total > 62) {
        printer_peak = printer_total - 17;
    }
    printer_count += printer_peak / 16;
    if (printer_count < 21) {
        printer_total -= printer_count;
    }
    printer_peak += printer_total % 18;
    printer_count *= 19;
    return printer_total + printer_peak + printer_count;
}

/* KF-DUP-14 original: the body of scanner_store and scanner_web is the same. */
int scanner_store(int scanner_input) {
    int scanner_total = scanner_input + 16;
    int scanner_peak = scanner_input * 29;
    int scanner_count = scanner_input - 53;
    if (scanner_total > 63) {
        scanner_peak = scanner_total - 18;
    }
    scanner_count += scanner_peak / 17;
    if (scanner_count < 22) {
        scanner_total -= scanner_count;
    }
    scanner_peak += scanner_total % 19;
    scanner_count *= 20;
    scanner_total += scanner_input * 15;
    return scanner_total + scanner_peak + scanner_count;
}

/* KF-DUP-15 original: the body of antenna_store and antenna_web is the same. */
int antenna_store(int antenna_input) {
    int antenna_total = antenna_input + 17;
    int antenna_peak = antenna_input * 31;
    int antenna_count = antenna_input - 54;
    antenna_count += antenna_peak / 18;
    if (antenna_count < 23) {
        antenna_total -= antenna_count;
    }
    antenna_peak += antenna_total % 20;
    antenna_count *= 21;
    antenna_total += antenna_input * 16;
    if (antenna_total > 64) {
        antenna_peak = antenna_total - 19;
    }
    return antenna_total + antenna_peak + antenna_count;
}

/* KF-DUP-16 original: the body of payroll_store and payroll_web is the same. */
int payroll_store(int payroll_input) {
    int payroll_total = payroll_input + 18;
    int payroll_peak = payroll_input * 33;
    int payroll_count = payroll_input - 55;
    if (payroll_count < 24) {
        payroll_total -= payroll_count;
    }
    payroll_peak += payroll_total % 21;
    payroll_count *= 22;
    payroll_total += payroll_input * 17;
    if (payroll_total > 65) {
        payroll_peak = payroll_total - 20;
    }
    payroll_count += payroll_peak / 19;
    return payroll_total + payroll_peak + payroll_count;
}

/* KF-DUP-17 original: the body of voucher_store and voucher_web is the same. */
int voucher_store(int voucher_input) {
    int voucher_total = voucher_input + 19;
    int voucher_peak = voucher_input * 35;
    int voucher_count = voucher_input - 56;
    voucher_peak += voucher_total % 22;
    voucher_count *= 23;
    voucher_total += voucher_input * 18;
    if (voucher_total > 66) {
        voucher_peak = voucher_total - 21;
    }
    voucher_count += voucher_peak / 20;
    if (voucher_count < 25) {
        voucher_total -= voucher_count;
    }
    return voucher_total + voucher_peak + voucher_count;
}

/* KF-DUP-18 original: the body of booking_store and booking_web is the same. */
int booking_store(int booking_input) {
    int booking_total = booking_input + 20;
    int booking_peak = booking_input * 37;
    int booking_count = booking_input - 57;
    booking_count *= 24;
    booking_total += booking_input * 19;
    if (booking_total > 67) {
        booking_peak = booking_total - 22;
    }
    booking_count += booking_peak / 21;
    if (booking_count < 26) {
        booking_total -= booking_count;
    }
    booking_peak += booking_total % 23;
    return booking_total + booking_peak + booking_count;
}

/* KF-DUP-19 original: the body of shelf_store and shelf_web is the same. */
int shelf_store(int shelf_input) {
    int shelf_total = shelf_input + 21;
    int shelf_peak = shelf_input * 39;
    int shelf_count = shelf_input - 58;
    shelf_total += shelf_input * 20;
    if (shelf_total > 68) {
        shelf_peak = shelf_total - 23;
    }
    shelf_count += shelf_peak / 22;
    if (shelf_count < 27) {
        shelf_total -= shelf_count;
    }
    shelf_peak += shelf_total % 24;
    shelf_count *= 25;
    return shelf_total + shelf_peak + shelf_count;
}

/* KF-DUP-20 original: the body of crane_store and crane_web is the same. */
int crane_store(int crane_input) {
    int crane_total = crane_input + 22;
    int crane_peak = crane_input * 41;
    int crane_count = crane_input - 59;
    if (crane_total > 69) {
        crane_peak = crane_total - 24;
    }
    crane_count += crane_peak / 23;
    if (crane_count < 28) {
        crane_total -= crane_count;
    }
    crane_peak += crane_total % 25;
    crane_count *= 26;
    crane_total += crane_input * 21;
    return crane_total + crane_peak + crane_count;
}

} // namespace kf

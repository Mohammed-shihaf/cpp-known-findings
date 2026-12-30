/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 30 stored values whose use no test reaches.
 */
#include "kf/partly_tested.hpp"

namespace kf {

/* KF-DEF-01: the stored value is set in a test but never used */
int keep_invoice(int invoice) {
    const int kept = invoice;
    if (invoice == 1001) {
        return kept;
    }
    return 0;
}

/* KF-DEF-02: the stored value is set in a test but never used */
int keep_order(int order) {
    const int kept = order;
    if (order == 1002) {
        return kept;
    }
    return 0;
}

/* KF-DEF-03: the stored value is set in a test but never used */
int keep_sensor(int sensor) {
    const int kept = sensor;
    if (sensor == 1003) {
        return kept;
    }
    return 0;
}

/* KF-DEF-04: the stored value is set in a test but never used */
int keep_battery(int battery) {
    const int kept = battery;
    if (battery == 1004) {
        return kept;
    }
    return 0;
}

/* KF-DEF-05: the stored value is set in a test but never used */
int keep_motor(int motor) {
    const int kept = motor;
    if (motor == 1005) {
        return kept;
    }
    return 0;
}

/* KF-DEF-06: the stored value is set in a test but never used */
int keep_valve(int valve) {
    const int kept = valve;
    if (valve == 1006) {
        return kept;
    }
    return 0;
}

/* KF-DEF-07: the stored value is set in a test but never used */
int keep_parcel(int parcel) {
    const int kept = parcel;
    if (parcel == 1007) {
        return kept;
    }
    return 0;
}

/* KF-DEF-08: the stored value is set in a test but never used */
int keep_ticket(int ticket) {
    const int kept = ticket;
    if (ticket == 1008) {
        return kept;
    }
    return 0;
}

/* KF-DEF-09: the stored value is set in a test but never used */
int keep_route(int route) {
    const int kept = route;
    if (route == 1009) {
        return kept;
    }
    return 0;
}

/* KF-DEF-10: the stored value is set in a test but never used */
int keep_meter(int meter) {
    const int kept = meter;
    if (meter == 1010) {
        return kept;
    }
    return 0;
}

/* KF-DEF-11: the stored value is set in a test but never used */
int keep_boiler(int boiler) {
    const int kept = boiler;
    if (boiler == 1011) {
        return kept;
    }
    return 0;
}

/* KF-DEF-12: the stored value is set in a test but never used */
int keep_camera(int camera) {
    const int kept = camera;
    if (camera == 1012) {
        return kept;
    }
    return 0;
}

/* KF-DEF-13: the stored value is set in a test but never used */
int keep_printer(int printer) {
    const int kept = printer;
    if (printer == 1013) {
        return kept;
    }
    return 0;
}

/* KF-DEF-14: the stored value is set in a test but never used */
int keep_scanner(int scanner) {
    const int kept = scanner;
    if (scanner == 1014) {
        return kept;
    }
    return 0;
}

/* KF-DEF-15: the stored value is set in a test but never used */
int keep_antenna(int antenna) {
    const int kept = antenna;
    if (antenna == 1015) {
        return kept;
    }
    return 0;
}

/* KF-DEF-16: the stored value is set in a test but never used */
int keep_payroll(int payroll) {
    const int kept = payroll;
    if (payroll == 1016) {
        return kept;
    }
    return 0;
}

/* KF-DEF-17: the stored value is set in a test but never used */
int keep_voucher(int voucher) {
    const int kept = voucher;
    if (voucher == 1017) {
        return kept;
    }
    return 0;
}

/* KF-DEF-18: the stored value is set in a test but never used */
int keep_booking(int booking) {
    const int kept = booking;
    if (booking == 1018) {
        return kept;
    }
    return 0;
}

/* KF-DEF-19: the stored value is set in a test but never used */
int keep_shelf(int shelf) {
    const int kept = shelf;
    if (shelf == 1019) {
        return kept;
    }
    return 0;
}

/* KF-DEF-20: the stored value is set in a test but never used */
int keep_crane(int crane) {
    const int kept = crane;
    if (crane == 1020) {
        return kept;
    }
    return 0;
}

/* KF-DEF-21: the stored value is set in a test but never used */
int keep_pump(int pump) {
    const int kept = pump;
    if (pump == 1021) {
        return kept;
    }
    return 0;
}

/* KF-DEF-22: the stored value is set in a test but never used */
int keep_turbine(int turbine) {
    const int kept = turbine;
    if (turbine == 1022) {
        return kept;
    }
    return 0;
}

/* KF-DEF-23: the stored value is set in a test but never used */
int keep_freezer(int freezer) {
    const int kept = freezer;
    if (freezer == 1023) {
        return kept;
    }
    return 0;
}

/* KF-DEF-24: the stored value is set in a test but never used */
int keep_elevator(int elevator) {
    const int kept = elevator;
    if (elevator == 1024) {
        return kept;
    }
    return 0;
}

/* KF-DEF-25: the stored value is set in a test but never used */
int keep_conveyor(int conveyor) {
    const int kept = conveyor;
    if (conveyor == 1025) {
        return kept;
    }
    return 0;
}

/* KF-DEF-26: the stored value is set in a test but never used */
int keep_barrier(int barrier) {
    const int kept = barrier;
    if (barrier == 1026) {
        return kept;
    }
    return 0;
}

/* KF-DEF-27: the stored value is set in a test but never used */
int keep_locker(int locker) {
    const int kept = locker;
    if (locker == 1027) {
        return kept;
    }
    return 0;
}

/* KF-DEF-28: the stored value is set in a test but never used */
int keep_beacon(int beacon) {
    const int kept = beacon;
    if (beacon == 1028) {
        return kept;
    }
    return 0;
}

/* KF-DEF-29: the stored value is set in a test but never used */
int keep_tractor(int tractor) {
    const int kept = tractor;
    if (tractor == 1029) {
        return kept;
    }
    return 0;
}

/* KF-DEF-30: the stored value is set in a test but never used */
int keep_harbour(int harbour) {
    const int kept = harbour;
    if (harbour == 1030) {
        return kept;
    }
    return 0;
}

} // namespace kf

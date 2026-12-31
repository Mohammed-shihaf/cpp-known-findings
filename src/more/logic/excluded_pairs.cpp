/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the value is set above one limit and used below a lower one, so the pair is
 * impossible.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-COR-01: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_invoice(int invoice) {
    int kept = 0;
    if (invoice > 11) {
        kept = invoice;
    }
    if (invoice < 1) {
        return kept + 1;
    }
    return 0;
}

/* KF-COR-02: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_order(int order) {
    int kept = 0;
    if (order > 12) {
        kept = order;
    }
    if (order < 2) {
        return kept + 2;
    }
    return 0;
}

/* KF-COR-03: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_sensor(int sensor) {
    int kept = 0;
    if (sensor > 13) {
        kept = sensor;
    }
    if (sensor < 3) {
        return kept + 3;
    }
    return 0;
}

/* KF-COR-04: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_battery(int battery) {
    int kept = 0;
    if (battery > 14) {
        kept = battery;
    }
    if (battery < 4) {
        return kept + 4;
    }
    return 0;
}

/* KF-COR-05: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_motor(int motor) {
    int kept = 0;
    if (motor > 15) {
        kept = motor;
    }
    if (motor < 5) {
        return kept + 5;
    }
    return 0;
}

/* KF-COR-06: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_valve(int valve) {
    int kept = 0;
    if (valve > 16) {
        kept = valve;
    }
    if (valve < 6) {
        return kept + 6;
    }
    return 0;
}

/* KF-COR-07: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_parcel(int parcel) {
    int kept = 0;
    if (parcel > 17) {
        kept = parcel;
    }
    if (parcel < 7) {
        return kept + 7;
    }
    return 0;
}

/* KF-COR-08: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_ticket(int ticket) {
    int kept = 0;
    if (ticket > 18) {
        kept = ticket;
    }
    if (ticket < 8) {
        return kept + 8;
    }
    return 0;
}

/* KF-COR-09: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_route(int route) {
    int kept = 0;
    if (route > 19) {
        kept = route;
    }
    if (route < 9) {
        return kept + 9;
    }
    return 0;
}

/* KF-COR-10: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_meter(int meter) {
    int kept = 0;
    if (meter > 20) {
        kept = meter;
    }
    if (meter < 10) {
        return kept + 10;
    }
    return 0;
}

/* KF-COR-11: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_boiler(int boiler) {
    int kept = 0;
    if (boiler > 21) {
        kept = boiler;
    }
    if (boiler < 11) {
        return kept + 11;
    }
    return 0;
}

/* KF-COR-12: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_camera(int camera) {
    int kept = 0;
    if (camera > 22) {
        kept = camera;
    }
    if (camera < 12) {
        return kept + 12;
    }
    return 0;
}

/* KF-COR-13: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_printer(int printer) {
    int kept = 0;
    if (printer > 23) {
        kept = printer;
    }
    if (printer < 13) {
        return kept + 13;
    }
    return 0;
}

/* KF-COR-14: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_scanner(int scanner) {
    int kept = 0;
    if (scanner > 24) {
        kept = scanner;
    }
    if (scanner < 14) {
        return kept + 14;
    }
    return 0;
}

/* KF-COR-15: the value is set above one limit and used below a lower one, so the pair is impossible
 */
int pair_antenna(int antenna) {
    int kept = 0;
    if (antenna > 25) {
        kept = antenna;
    }
    if (antenna < 15) {
        return kept + 15;
    }
    return 0;
}

} // namespace kf::more

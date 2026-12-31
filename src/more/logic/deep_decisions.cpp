/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the third level of these nested decisions is never tested.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-NST-01: the third level of these nested decisions is never tested */
int depth_invoice(int invoice) {
    if (invoice > 1) {
        if (invoice > 10) {
            if (invoice > 100) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-02: the third level of these nested decisions is never tested */
int depth_order(int order) {
    if (order > 2) {
        if (order > 20) {
            if (order > 200) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-03: the third level of these nested decisions is never tested */
int depth_sensor(int sensor) {
    if (sensor > 3) {
        if (sensor > 30) {
            if (sensor > 300) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-04: the third level of these nested decisions is never tested */
int depth_battery(int battery) {
    if (battery > 4) {
        if (battery > 40) {
            if (battery > 400) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-05: the third level of these nested decisions is never tested */
int depth_motor(int motor) {
    if (motor > 5) {
        if (motor > 50) {
            if (motor > 500) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-06: the third level of these nested decisions is never tested */
int depth_valve(int valve) {
    if (valve > 6) {
        if (valve > 60) {
            if (valve > 600) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-07: the third level of these nested decisions is never tested */
int depth_parcel(int parcel) {
    if (parcel > 7) {
        if (parcel > 70) {
            if (parcel > 700) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-08: the third level of these nested decisions is never tested */
int depth_ticket(int ticket) {
    if (ticket > 8) {
        if (ticket > 80) {
            if (ticket > 800) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-09: the third level of these nested decisions is never tested */
int depth_route(int route) {
    if (route > 9) {
        if (route > 90) {
            if (route > 900) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-10: the third level of these nested decisions is never tested */
int depth_meter(int meter) {
    if (meter > 10) {
        if (meter > 100) {
            if (meter > 1000) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-11: the third level of these nested decisions is never tested */
int depth_boiler(int boiler) {
    if (boiler > 11) {
        if (boiler > 110) {
            if (boiler > 1100) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-12: the third level of these nested decisions is never tested */
int depth_camera(int camera) {
    if (camera > 12) {
        if (camera > 120) {
            if (camera > 1200) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-13: the third level of these nested decisions is never tested */
int depth_printer(int printer) {
    if (printer > 13) {
        if (printer > 130) {
            if (printer > 1300) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-14: the third level of these nested decisions is never tested */
int depth_scanner(int scanner) {
    if (scanner > 14) {
        if (scanner > 140) {
            if (scanner > 1400) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

/* KF-NST-15: the third level of these nested decisions is never tested */
int depth_antenna(int antenna) {
    if (antenna > 15) {
        if (antenna > 150) {
            if (antenna > 1500) {
                return 3;
            }
            return 2;
        }
        return 1;
    }
    return 0;
}

} // namespace kf::more

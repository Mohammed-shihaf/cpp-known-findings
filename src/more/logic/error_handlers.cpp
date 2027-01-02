/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x no test enters this error handler.
 */
#include "kf/more/logic.hpp"
#include <stdexcept>
#include <string>

namespace kf::more {

/* KF-ERR-01: no test enters this error handler */
int read_invoice(const std::string &text) {
    try {
        return std::stoi(text) + 1;
    } catch (const std::invalid_argument &) {
        return -1;
    }
}

/* KF-ERR-02: no test enters this error handler */
int read_order(const std::string &text) {
    try {
        return std::stoi(text) + 2;
    } catch (const std::invalid_argument &) {
        return -2;
    }
}

/* KF-ERR-03: no test enters this error handler */
int read_sensor(const std::string &text) {
    try {
        return std::stoi(text) + 3;
    } catch (const std::invalid_argument &) {
        return -3;
    }
}

/* KF-ERR-04: no test enters this error handler */
int read_battery(const std::string &text) {
    try {
        return std::stoi(text) + 4;
    } catch (const std::invalid_argument &) {
        return -4;
    }
}

/* KF-ERR-05: no test enters this error handler */
int read_motor(const std::string &text) {
    try {
        return std::stoi(text) + 5;
    } catch (const std::invalid_argument &) {
        return -5;
    }
}

/* KF-ERR-06: no test enters this error handler */
int read_valve(const std::string &text) {
    try {
        return std::stoi(text) + 6;
    } catch (const std::invalid_argument &) {
        return -6;
    }
}

/* KF-ERR-07: no test enters this error handler */
int read_parcel(const std::string &text) {
    try {
        return std::stoi(text) + 7;
    } catch (const std::invalid_argument &) {
        return -7;
    }
}

/* KF-ERR-08: no test enters this error handler */
int read_ticket(const std::string &text) {
    try {
        return std::stoi(text) + 8;
    } catch (const std::invalid_argument &) {
        return -8;
    }
}

/* KF-ERR-09: no test enters this error handler */
int read_route(const std::string &text) {
    try {
        return std::stoi(text) + 9;
    } catch (const std::invalid_argument &) {
        return -9;
    }
}

/* KF-ERR-10: no test enters this error handler */
int read_meter(const std::string &text) {
    try {
        return std::stoi(text) + 10;
    } catch (const std::invalid_argument &) {
        return -10;
    }
}

/* KF-ERR-11: no test enters this error handler */
int read_boiler(const std::string &text) {
    try {
        return std::stoi(text) + 11;
    } catch (const std::invalid_argument &) {
        return -11;
    }
}

/* KF-ERR-12: no test enters this error handler */
int read_camera(const std::string &text) {
    try {
        return std::stoi(text) + 12;
    } catch (const std::invalid_argument &) {
        return -12;
    }
}

/* KF-ERR-13: no test enters this error handler */
int read_printer(const std::string &text) {
    try {
        return std::stoi(text) + 13;
    } catch (const std::invalid_argument &) {
        return -13;
    }
}

/* KF-ERR-14: no test enters this error handler */
int read_scanner(const std::string &text) {
    try {
        return std::stoi(text) + 14;
    } catch (const std::invalid_argument &) {
        return -14;
    }
}

/* KF-ERR-15: no test enters this error handler */
int read_antenna(const std::string &text) {
    try {
        return std::stoi(text) + 15;
    } catch (const std::invalid_argument &) {
        return -15;
    }
}

} // namespace kf::more

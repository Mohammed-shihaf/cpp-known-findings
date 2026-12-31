/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x each pass of the loop requests a new large block.
 */
#include <cstddef>
#include <vector>

namespace kf::more {

/* KF-ALC-01: each pass of the loop requests a new large block */
std::size_t fill_invoice(int passes) {
    std::size_t invoice = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(100000);
        invoice += block.size();
    }
    return invoice;
}

/* KF-ALC-02: each pass of the loop requests a new large block */
std::size_t fill_order(int passes) {
    std::size_t order = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(200000);
        order += block.size();
    }
    return order;
}

/* KF-ALC-03: each pass of the loop requests a new large block */
std::size_t fill_sensor(int passes) {
    std::size_t sensor = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(300000);
        sensor += block.size();
    }
    return sensor;
}

/* KF-ALC-04: each pass of the loop requests a new large block */
std::size_t fill_battery(int passes) {
    std::size_t battery = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(400000);
        battery += block.size();
    }
    return battery;
}

/* KF-ALC-05: each pass of the loop requests a new large block */
std::size_t fill_motor(int passes) {
    std::size_t motor = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(500000);
        motor += block.size();
    }
    return motor;
}

/* KF-ALC-06: each pass of the loop requests a new large block */
std::size_t fill_valve(int passes) {
    std::size_t valve = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(600000);
        valve += block.size();
    }
    return valve;
}

/* KF-ALC-07: each pass of the loop requests a new large block */
std::size_t fill_parcel(int passes) {
    std::size_t parcel = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(700000);
        parcel += block.size();
    }
    return parcel;
}

/* KF-ALC-08: each pass of the loop requests a new large block */
std::size_t fill_ticket(int passes) {
    std::size_t ticket = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(800000);
        ticket += block.size();
    }
    return ticket;
}

/* KF-ALC-09: each pass of the loop requests a new large block */
std::size_t fill_route(int passes) {
    std::size_t route = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(900000);
        route += block.size();
    }
    return route;
}

/* KF-ALC-10: each pass of the loop requests a new large block */
std::size_t fill_meter(int passes) {
    std::size_t meter = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(1000000);
        meter += block.size();
    }
    return meter;
}

/* KF-ALC-11: each pass of the loop requests a new large block */
std::size_t fill_boiler(int passes) {
    std::size_t boiler = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(1100000);
        boiler += block.size();
    }
    return boiler;
}

/* KF-ALC-12: each pass of the loop requests a new large block */
std::size_t fill_camera(int passes) {
    std::size_t camera = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(1200000);
        camera += block.size();
    }
    return camera;
}

/* KF-ALC-13: each pass of the loop requests a new large block */
std::size_t fill_printer(int passes) {
    std::size_t printer = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(1300000);
        printer += block.size();
    }
    return printer;
}

/* KF-ALC-14: each pass of the loop requests a new large block */
std::size_t fill_scanner(int passes) {
    std::size_t scanner = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(1400000);
        scanner += block.size();
    }
    return scanner;
}

/* KF-ALC-15: each pass of the loop requests a new large block */
std::size_t fill_antenna(int passes) {
    std::size_t antenna = 0;
    for (int pass = 0; pass < passes; ++pass) {
        const std::vector<double> block(1500000);
        antenna += block.size();
    }
    return antenna;
}

} // namespace kf::more

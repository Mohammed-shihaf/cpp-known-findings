/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the loop sends one query for each item.
 */
#include "kf/more/services.hpp"

namespace kf::more {

/* KF-NPO-01: the loop sends one query for each item */
int price_invoice(Database &data, const std::vector<int> &ids) {
    int invoice = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM invoice WHERE id = ?", id);
        invoice += price;
    }
    return invoice;
}

/* KF-NPO-02: the loop sends one query for each item */
int price_order(Database &data, const std::vector<int> &ids) {
    int order = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM order WHERE id = ?", id);
        order += price;
    }
    return order;
}

/* KF-NPO-03: the loop sends one query for each item */
int price_sensor(Database &data, const std::vector<int> &ids) {
    int sensor = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM sensor WHERE id = ?", id);
        sensor += price;
    }
    return sensor;
}

/* KF-NPO-04: the loop sends one query for each item */
int price_battery(Database &data, const std::vector<int> &ids) {
    int battery = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM battery WHERE id = ?", id);
        battery += price;
    }
    return battery;
}

/* KF-NPO-05: the loop sends one query for each item */
int price_motor(Database &data, const std::vector<int> &ids) {
    int motor = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM motor WHERE id = ?", id);
        motor += price;
    }
    return motor;
}

/* KF-NPO-06: the loop sends one query for each item */
int price_valve(Database &data, const std::vector<int> &ids) {
    int valve = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM valve WHERE id = ?", id);
        valve += price;
    }
    return valve;
}

/* KF-NPO-07: the loop sends one query for each item */
int price_parcel(Database &data, const std::vector<int> &ids) {
    int parcel = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM parcel WHERE id = ?", id);
        parcel += price;
    }
    return parcel;
}

/* KF-NPO-08: the loop sends one query for each item */
int price_ticket(Database &data, const std::vector<int> &ids) {
    int ticket = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM ticket WHERE id = ?", id);
        ticket += price;
    }
    return ticket;
}

/* KF-NPO-09: the loop sends one query for each item */
int price_route(Database &data, const std::vector<int> &ids) {
    int route = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM route WHERE id = ?", id);
        route += price;
    }
    return route;
}

/* KF-NPO-10: the loop sends one query for each item */
int price_meter(Database &data, const std::vector<int> &ids) {
    int meter = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM meter WHERE id = ?", id);
        meter += price;
    }
    return meter;
}

/* KF-NPO-11: the loop sends one query for each item */
int price_boiler(Database &data, const std::vector<int> &ids) {
    int boiler = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM boiler WHERE id = ?", id);
        boiler += price;
    }
    return boiler;
}

/* KF-NPO-12: the loop sends one query for each item */
int price_camera(Database &data, const std::vector<int> &ids) {
    int camera = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM camera WHERE id = ?", id);
        camera += price;
    }
    return camera;
}

/* KF-NPO-13: the loop sends one query for each item */
int price_printer(Database &data, const std::vector<int> &ids) {
    int printer = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM printer WHERE id = ?", id);
        printer += price;
    }
    return printer;
}

/* KF-NPO-14: the loop sends one query for each item */
int price_scanner(Database &data, const std::vector<int> &ids) {
    int scanner = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM scanner WHERE id = ?", id);
        scanner += price;
    }
    return scanner;
}

/* KF-NPO-15: the loop sends one query for each item */
int price_antenna(Database &data, const std::vector<int> &ids) {
    int antenna = 0;
    for (const int id : ids) {
        const int price = data.query("SELECT price FROM antenna WHERE id = ?", id);
        antenna += price;
    }
    return antenna;
}

} // namespace kf::more

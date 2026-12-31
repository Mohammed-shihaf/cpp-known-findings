/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x two threads change the same value without a lock.
 */
#include <thread>

namespace kf::more {

void race_invoice();
void race_order();
void race_sensor();
void race_battery();
void race_motor();
void race_valve();
void race_parcel();
void race_ticket();
void race_route();
void race_meter();
void race_boiler();
void race_camera();
void race_printer();
void race_scanner();
void race_antenna();

/* KF-RAC-01: two threads change the same value without a lock */
int shared_invoice = 0;
void race_invoice() {
    std::thread first([] { ++shared_invoice; });
    std::thread second([] { shared_invoice += 2; });
    first.join();
    second.join();
}

/* KF-RAC-02: two threads change the same value without a lock */
int shared_order = 0;
void race_order() {
    std::thread first([] { ++shared_order; });
    std::thread second([] { shared_order += 2; });
    first.join();
    second.join();
}

/* KF-RAC-03: two threads change the same value without a lock */
int shared_sensor = 0;
void race_sensor() {
    std::thread first([] { ++shared_sensor; });
    std::thread second([] { shared_sensor += 2; });
    first.join();
    second.join();
}

/* KF-RAC-04: two threads change the same value without a lock */
int shared_battery = 0;
void race_battery() {
    std::thread first([] { ++shared_battery; });
    std::thread second([] { shared_battery += 2; });
    first.join();
    second.join();
}

/* KF-RAC-05: two threads change the same value without a lock */
int shared_motor = 0;
void race_motor() {
    std::thread first([] { ++shared_motor; });
    std::thread second([] { shared_motor += 2; });
    first.join();
    second.join();
}

/* KF-RAC-06: two threads change the same value without a lock */
int shared_valve = 0;
void race_valve() {
    std::thread first([] { ++shared_valve; });
    std::thread second([] { shared_valve += 2; });
    first.join();
    second.join();
}

/* KF-RAC-07: two threads change the same value without a lock */
int shared_parcel = 0;
void race_parcel() {
    std::thread first([] { ++shared_parcel; });
    std::thread second([] { shared_parcel += 2; });
    first.join();
    second.join();
}

/* KF-RAC-08: two threads change the same value without a lock */
int shared_ticket = 0;
void race_ticket() {
    std::thread first([] { ++shared_ticket; });
    std::thread second([] { shared_ticket += 2; });
    first.join();
    second.join();
}

/* KF-RAC-09: two threads change the same value without a lock */
int shared_route = 0;
void race_route() {
    std::thread first([] { ++shared_route; });
    std::thread second([] { shared_route += 2; });
    first.join();
    second.join();
}

/* KF-RAC-10: two threads change the same value without a lock */
int shared_meter = 0;
void race_meter() {
    std::thread first([] { ++shared_meter; });
    std::thread second([] { shared_meter += 2; });
    first.join();
    second.join();
}

/* KF-RAC-11: two threads change the same value without a lock */
int shared_boiler = 0;
void race_boiler() {
    std::thread first([] { ++shared_boiler; });
    std::thread second([] { shared_boiler += 2; });
    first.join();
    second.join();
}

/* KF-RAC-12: two threads change the same value without a lock */
int shared_camera = 0;
void race_camera() {
    std::thread first([] { ++shared_camera; });
    std::thread second([] { shared_camera += 2; });
    first.join();
    second.join();
}

/* KF-RAC-13: two threads change the same value without a lock */
int shared_printer = 0;
void race_printer() {
    std::thread first([] { ++shared_printer; });
    std::thread second([] { shared_printer += 2; });
    first.join();
    second.join();
}

/* KF-RAC-14: two threads change the same value without a lock */
int shared_scanner = 0;
void race_scanner() {
    std::thread first([] { ++shared_scanner; });
    std::thread second([] { shared_scanner += 2; });
    first.join();
    second.join();
}

/* KF-RAC-15: two threads change the same value without a lock */
int shared_antenna = 0;
void race_antenna() {
    std::thread first([] { ++shared_antenna; });
    std::thread second([] { shared_antenna += 2; });
    first.join();
    second.join();
}

} // namespace kf::more

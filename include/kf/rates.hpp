/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Functions that change without their tests.
 */
#ifndef KF_RATES_HPP
#define KF_RATES_HPP

namespace kf {

int rate_invoice(int invoice);
int rate_order(int order);
int rate_sensor(int sensor);
int rate_battery(int battery);
int rate_motor(int motor);
int rate_valve(int valve);
int rate_parcel(int parcel);
int rate_ticket(int ticket);
int rate_route(int route);
int rate_meter(int meter);
int rate_boiler(int boiler);
int rate_camera(int camera);
int rate_printer(int printer);
int rate_scanner(int scanner);
int rate_antenna(int antenna);

} // namespace kf

#endif

/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * declarations for the code in src/more/logic.
 */
#ifndef KF_MORE_LOGIC_HPP
#define KF_MORE_LOGIC_HPP

#include <string>

namespace kf::more {

bool start_invoice(bool power, bool door, bool key);
bool start_order(bool power, bool door, bool key);
bool start_sensor(bool power, bool door, bool key);
bool start_battery(bool power, bool door, bool key);
bool start_motor(bool power, bool door, bool key);
bool start_valve(bool power, bool door, bool key);
bool start_parcel(bool power, bool door, bool key);
bool start_ticket(bool power, bool door, bool key);
bool start_route(bool power, bool door, bool key);
bool start_meter(bool power, bool door, bool key);
bool start_boiler(bool power, bool door, bool key);
bool start_camera(bool power, bool door, bool key);
bool start_printer(bool power, bool door, bool key);
bool start_scanner(bool power, bool door, bool key);
bool start_antenna(bool power, bool door, bool key);

int path_invoice(int left, int right);
int path_order(int left, int right);
int path_sensor(int left, int right);
int path_battery(int left, int right);
int path_motor(int left, int right);
int path_valve(int left, int right);
int path_parcel(int left, int right);
int path_ticket(int left, int right);
int path_route(int left, int right);
int path_meter(int left, int right);
int path_boiler(int left, int right);
int path_camera(int left, int right);
int path_printer(int left, int right);
int path_scanner(int left, int right);
int path_antenna(int left, int right);

int depth_invoice(int invoice);
int depth_order(int order);
int depth_sensor(int sensor);
int depth_battery(int battery);
int depth_motor(int motor);
int depth_valve(int valve);
int depth_parcel(int parcel);
int depth_ticket(int ticket);
int depth_route(int route);
int depth_meter(int meter);
int depth_boiler(int boiler);
int depth_camera(int camera);
int depth_printer(int printer);
int depth_scanner(int scanner);
int depth_antenna(int antenna);

int loop_invoice(int passes);
int loop_order(int passes);
int loop_sensor(int passes);
int loop_battery(int passes);
int loop_motor(int passes);
int loop_valve(int passes);
int loop_parcel(int passes);
int loop_ticket(int passes);
int loop_route(int passes);
int loop_meter(int passes);
int loop_boiler(int passes);
int loop_camera(int passes);
int loop_printer(int passes);
int loop_scanner(int passes);
int loop_antenna(int passes);

int read_invoice(const std::string &text);
int read_order(const std::string &text);
int read_sensor(const std::string &text);
int read_battery(const std::string &text);
int read_motor(const std::string &text);
int read_valve(const std::string &text);
int read_parcel(const std::string &text);
int read_ticket(const std::string &text);
int read_route(const std::string &text);
int read_meter(const std::string &text);
int read_boiler(const std::string &text);
int read_camera(const std::string &text);
int read_printer(const std::string &text);
int read_scanner(const std::string &text);
int read_antenna(const std::string &text);

int first_invoice(const int *invoice, int count);
int first_order(const int *order, int count);
int first_sensor(const int *sensor, int count);
int first_battery(const int *battery, int count);
int first_motor(const int *motor, int count);
int first_valve(const int *valve, int count);
int first_parcel(const int *parcel, int count);
int first_ticket(const int *ticket, int count);
int first_route(const int *route, int count);
int first_meter(const int *meter, int count);
int first_boiler(const int *boiler, int count);
int first_camera(const int *camera, int count);
int first_printer(const int *printer, int count);
int first_scanner(const int *scanner, int count);
int first_antenna(const int *antenna, int count);

int rate_invoice(bool fast);
int rate_order(bool fast);
int rate_sensor(bool fast);
int rate_battery(bool fast);
int rate_motor(bool fast);
int rate_valve(bool fast);
int rate_parcel(bool fast);
int rate_ticket(bool fast);
int rate_route(bool fast);
int rate_meter(bool fast);
int rate_boiler(bool fast);
int rate_camera(bool fast);
int rate_printer(bool fast);
int rate_scanner(bool fast);
int rate_antenna(bool fast);

int use_invoice(int invoice);
int use_order(int order);
int use_sensor(int sensor);
int use_battery(int battery);
int use_motor(int motor);
int use_valve(int valve);
int use_parcel(int parcel);
int use_ticket(int ticket);
int use_route(int route);
int use_meter(int meter);
int use_boiler(int boiler);
int use_camera(int camera);
int use_printer(int printer);
int use_scanner(int scanner);
int use_antenna(int antenna);

int pair_invoice(int invoice);
int pair_order(int order);
int pair_sensor(int sensor);
int pair_battery(int battery);
int pair_motor(int motor);
int pair_valve(int valve);
int pair_parcel(int parcel);
int pair_ticket(int ticket);
int pair_route(int route);
int pair_meter(int meter);
int pair_boiler(int boiler);
int pair_camera(int camera);
int pair_printer(int printer);
int pair_scanner(int scanner);
int pair_antenna(int antenna);

int call_invoice(int invoice);
int call_order(int order);
int call_sensor(int sensor);
int call_battery(int battery);
int call_motor(int motor);
int call_valve(int valve);
int call_parcel(int parcel);
int call_ticket(int ticket);
int call_route(int route);
int call_meter(int meter);
int call_boiler(int boiler);
int call_camera(int camera);
int call_printer(int printer);
int call_scanner(int scanner);
int call_antenna(int antenna);

int skip_invoice(int invoice);
int skip_order(int order);
int skip_sensor(int sensor);
int skip_battery(int battery);
int skip_motor(int motor);
int skip_valve(int valve);
int skip_parcel(int parcel);
int skip_ticket(int ticket);
int skip_route(int route);
int skip_meter(int meter);
int skip_boiler(int boiler);
int skip_camera(int camera);
int skip_printer(int printer);
int skip_scanner(int scanner);
int skip_antenna(int antenna);

int old_invoice(int invoice);
int old_order(int order);
int old_sensor(int sensor);
int old_battery(int battery);
int old_motor(int motor);
int old_valve(int valve);
int old_parcel(int parcel);
int old_ticket(int ticket);
int old_route(int route);
int old_meter(int meter);
int old_boiler(int boiler);
int old_camera(int camera);
int old_printer(int printer);
int old_scanner(int scanner);
int old_antenna(int antenna);

int end_invoice(int invoice);
int end_order(int order);
int end_sensor(int sensor);
int end_battery(int battery);
int end_motor(int motor);
int end_valve(int valve);
int end_parcel(int parcel);
int end_ticket(int ticket);
int end_route(int route);
int end_meter(int meter);
int end_boiler(int boiler);
int end_camera(int camera);
int end_printer(int printer);
int end_scanner(int scanner);
int end_antenna(int antenna);
int skip_all(int value);

} // namespace kf::more

#endif

/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: duplicated functions, original part 1.
 */
namespace kf {

/* KF-DUP-01 original: the body of invoice_store and invoice_web is the same. */
int invoice_store(int invoice_input) {
    int invoice_total = invoice_input + 3;
    int invoice_peak = invoice_input * 3;
    int invoice_count = invoice_input - 40;
    invoice_total += invoice_input * 2;
    if (invoice_total > 50) {
        invoice_peak = invoice_total - 5;
    }
    invoice_count += invoice_peak / 4;
    if (invoice_count < 9) {
        invoice_total -= invoice_count;
    }
    invoice_peak += invoice_total % 6;
    invoice_count *= 7;
    return invoice_total + invoice_peak + invoice_count;
}

/* KF-DUP-02 original: the body of order_store and order_web is the same. */
int order_store(int order_input) {
    int order_total = order_input + 4;
    int order_peak = order_input * 5;
    int order_count = order_input - 41;
    if (order_total > 51) {
        order_peak = order_total - 6;
    }
    order_count += order_peak / 5;
    if (order_count < 10) {
        order_total -= order_count;
    }
    order_peak += order_total % 7;
    order_count *= 8;
    order_total += order_input * 3;
    return order_total + order_peak + order_count;
}

/* KF-DUP-03 original: the body of sensor_store and sensor_web is the same. */
int sensor_store(int sensor_input) {
    int sensor_total = sensor_input + 5;
    int sensor_peak = sensor_input * 7;
    int sensor_count = sensor_input - 42;
    sensor_count += sensor_peak / 6;
    if (sensor_count < 11) {
        sensor_total -= sensor_count;
    }
    sensor_peak += sensor_total % 8;
    sensor_count *= 9;
    sensor_total += sensor_input * 4;
    if (sensor_total > 52) {
        sensor_peak = sensor_total - 7;
    }
    return sensor_total + sensor_peak + sensor_count;
}

/* KF-DUP-04 original: the body of battery_store and battery_web is the same. */
int battery_store(int battery_input) {
    int battery_total = battery_input + 6;
    int battery_peak = battery_input * 9;
    int battery_count = battery_input - 43;
    if (battery_count < 12) {
        battery_total -= battery_count;
    }
    battery_peak += battery_total % 9;
    battery_count *= 10;
    battery_total += battery_input * 5;
    if (battery_total > 53) {
        battery_peak = battery_total - 8;
    }
    battery_count += battery_peak / 7;
    return battery_total + battery_peak + battery_count;
}

/* KF-DUP-05 original: the body of motor_store and motor_web is the same. */
int motor_store(int motor_input) {
    int motor_total = motor_input + 7;
    int motor_peak = motor_input * 11;
    int motor_count = motor_input - 44;
    motor_peak += motor_total % 10;
    motor_count *= 11;
    motor_total += motor_input * 6;
    if (motor_total > 54) {
        motor_peak = motor_total - 9;
    }
    motor_count += motor_peak / 8;
    if (motor_count < 13) {
        motor_total -= motor_count;
    }
    return motor_total + motor_peak + motor_count;
}

/* KF-DUP-06 original: the body of valve_store and valve_web is the same. */
int valve_store(int valve_input) {
    int valve_total = valve_input + 8;
    int valve_peak = valve_input * 13;
    int valve_count = valve_input - 45;
    valve_count *= 12;
    valve_total += valve_input * 7;
    if (valve_total > 55) {
        valve_peak = valve_total - 10;
    }
    valve_count += valve_peak / 9;
    if (valve_count < 14) {
        valve_total -= valve_count;
    }
    valve_peak += valve_total % 11;
    return valve_total + valve_peak + valve_count;
}

/* KF-DUP-07 original: the body of parcel_store and parcel_web is the same. */
int parcel_store(int parcel_input) {
    int parcel_total = parcel_input + 9;
    int parcel_peak = parcel_input * 15;
    int parcel_count = parcel_input - 46;
    parcel_total += parcel_input * 8;
    if (parcel_total > 56) {
        parcel_peak = parcel_total - 11;
    }
    parcel_count += parcel_peak / 10;
    if (parcel_count < 15) {
        parcel_total -= parcel_count;
    }
    parcel_peak += parcel_total % 12;
    parcel_count *= 13;
    return parcel_total + parcel_peak + parcel_count;
}

/* KF-DUP-08 original: the body of ticket_store and ticket_web is the same. */
int ticket_store(int ticket_input) {
    int ticket_total = ticket_input + 10;
    int ticket_peak = ticket_input * 17;
    int ticket_count = ticket_input - 47;
    if (ticket_total > 57) {
        ticket_peak = ticket_total - 12;
    }
    ticket_count += ticket_peak / 11;
    if (ticket_count < 16) {
        ticket_total -= ticket_count;
    }
    ticket_peak += ticket_total % 13;
    ticket_count *= 14;
    ticket_total += ticket_input * 9;
    return ticket_total + ticket_peak + ticket_count;
}

/* KF-DUP-09 original: the body of route_store and route_web is the same. */
int route_store(int route_input) {
    int route_total = route_input + 11;
    int route_peak = route_input * 19;
    int route_count = route_input - 48;
    route_count += route_peak / 12;
    if (route_count < 17) {
        route_total -= route_count;
    }
    route_peak += route_total % 14;
    route_count *= 15;
    route_total += route_input * 10;
    if (route_total > 58) {
        route_peak = route_total - 13;
    }
    return route_total + route_peak + route_count;
}

/* KF-DUP-10 original: the body of meter_store and meter_web is the same. */
int meter_store(int meter_input) {
    int meter_total = meter_input + 12;
    int meter_peak = meter_input * 21;
    int meter_count = meter_input - 49;
    if (meter_count < 18) {
        meter_total -= meter_count;
    }
    meter_peak += meter_total % 15;
    meter_count *= 16;
    meter_total += meter_input * 11;
    if (meter_total > 59) {
        meter_peak = meter_total - 14;
    }
    meter_count += meter_peak / 13;
    return meter_total + meter_peak + meter_count;
}

} // namespace kf

/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 functions with a stack frame of 2 KiB or more.
 */
#include "kf/planted.hpp"

namespace kf {

/* KF-STK-01: Stack frame of about 2048 bytes */
int frame_invoice(int seed) {
    volatile int invoice_buffer[512];
    for (int index = 0; index < 512; ++index) {
        invoice_buffer[index] = seed + index;
    }
    return invoice_buffer[1];
}

/* KF-STK-02: Stack frame of about 3072 bytes */
int frame_order(int seed) {
    volatile int order_buffer[768];
    for (int index = 0; index < 768; ++index) {
        order_buffer[index] = seed + index;
    }
    return order_buffer[2];
}

/* KF-STK-03: Stack frame of about 4096 bytes */
int frame_sensor(int seed) {
    volatile int sensor_buffer[1024];
    for (int index = 0; index < 1024; ++index) {
        sensor_buffer[index] = seed + index;
    }
    return sensor_buffer[3];
}

/* KF-STK-04: Stack frame of about 5120 bytes */
int frame_battery(int seed) {
    volatile int battery_buffer[1280];
    for (int index = 0; index < 1280; ++index) {
        battery_buffer[index] = seed + index;
    }
    return battery_buffer[4];
}

/* KF-STK-05: Stack frame of about 6144 bytes */
int frame_motor(int seed) {
    volatile int motor_buffer[1536];
    for (int index = 0; index < 1536; ++index) {
        motor_buffer[index] = seed + index;
    }
    return motor_buffer[5];
}

/* KF-STK-06: Stack frame of about 7168 bytes */
int frame_valve(int seed) {
    volatile int valve_buffer[1792];
    for (int index = 0; index < 1792; ++index) {
        valve_buffer[index] = seed + index;
    }
    return valve_buffer[6];
}

/* KF-STK-07: Stack frame of about 8192 bytes */
int frame_parcel(int seed) {
    volatile int parcel_buffer[2048];
    for (int index = 0; index < 2048; ++index) {
        parcel_buffer[index] = seed + index;
    }
    return parcel_buffer[7];
}

/* KF-STK-08: Stack frame of about 9216 bytes */
int frame_ticket(int seed) {
    volatile int ticket_buffer[2304];
    for (int index = 0; index < 2304; ++index) {
        ticket_buffer[index] = seed + index;
    }
    return ticket_buffer[8];
}

/* KF-STK-09: Stack frame of about 10240 bytes */
int frame_route(int seed) {
    volatile int route_buffer[2560];
    for (int index = 0; index < 2560; ++index) {
        route_buffer[index] = seed + index;
    }
    return route_buffer[9];
}

/* KF-STK-10: Stack frame of about 11264 bytes */
int frame_meter(int seed) {
    volatile int meter_buffer[2816];
    for (int index = 0; index < 2816; ++index) {
        meter_buffer[index] = seed + index;
    }
    return meter_buffer[10];
}

/* KF-STK-11: Stack frame of about 12288 bytes */
int frame_boiler(int seed) {
    volatile int boiler_buffer[3072];
    for (int index = 0; index < 3072; ++index) {
        boiler_buffer[index] = seed + index;
    }
    return boiler_buffer[11];
}

/* KF-STK-12: Stack frame of about 13312 bytes */
int frame_camera(int seed) {
    volatile int camera_buffer[3328];
    for (int index = 0; index < 3328; ++index) {
        camera_buffer[index] = seed + index;
    }
    return camera_buffer[12];
}

/* KF-STK-13: Stack frame of about 14336 bytes */
int frame_printer(int seed) {
    volatile int printer_buffer[3584];
    for (int index = 0; index < 3584; ++index) {
        printer_buffer[index] = seed + index;
    }
    return printer_buffer[13];
}

/* KF-STK-14: Stack frame of about 15360 bytes */
int frame_scanner(int seed) {
    volatile int scanner_buffer[3840];
    for (int index = 0; index < 3840; ++index) {
        scanner_buffer[index] = seed + index;
    }
    return scanner_buffer[14];
}

/* KF-STK-15: Stack frame of about 16384 bytes */
int frame_antenna(int seed) {
    volatile int antenna_buffer[4096];
    for (int index = 0; index < 4096; ++index) {
        antenna_buffer[index] = seed + index;
    }
    return antenna_buffer[15];
}

int run_large_stack_frames() {
    return frame_invoice(1) + frame_order(1) + frame_sensor(1) + frame_battery(1) + frame_motor(1) +
           frame_valve(1) + frame_parcel(1) + frame_ticket(1) + frame_route(1) + frame_meter(1) +
           frame_boiler(1) + frame_camera(1) + frame_printer(1) + frame_scanner(1) +
           frame_antenna(1);
}

} // namespace kf

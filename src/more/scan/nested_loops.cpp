/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x a loop runs inside another loop.
 */

namespace kf::more {

/* KF-NLP-01: a loop runs inside another loop */
int grid_invoice(int rows, int columns) {
    int invoice = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            invoice += row * column + 1;
        }
    }
    return invoice;
}

/* KF-NLP-02: a loop runs inside another loop */
int grid_order(int rows, int columns) {
    int order = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            order += row * column + 2;
        }
    }
    return order;
}

/* KF-NLP-03: a loop runs inside another loop */
int grid_sensor(int rows, int columns) {
    int sensor = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            sensor += row * column + 3;
        }
    }
    return sensor;
}

/* KF-NLP-04: a loop runs inside another loop */
int grid_battery(int rows, int columns) {
    int battery = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            battery += row * column + 4;
        }
    }
    return battery;
}

/* KF-NLP-05: a loop runs inside another loop */
int grid_motor(int rows, int columns) {
    int motor = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            motor += row * column + 5;
        }
    }
    return motor;
}

/* KF-NLP-06: a loop runs inside another loop */
int grid_valve(int rows, int columns) {
    int valve = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            valve += row * column + 6;
        }
    }
    return valve;
}

/* KF-NLP-07: a loop runs inside another loop */
int grid_parcel(int rows, int columns) {
    int parcel = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            parcel += row * column + 7;
        }
    }
    return parcel;
}

/* KF-NLP-08: a loop runs inside another loop */
int grid_ticket(int rows, int columns) {
    int ticket = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            ticket += row * column + 8;
        }
    }
    return ticket;
}

/* KF-NLP-09: a loop runs inside another loop */
int grid_route(int rows, int columns) {
    int route = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            route += row * column + 9;
        }
    }
    return route;
}

/* KF-NLP-10: a loop runs inside another loop */
int grid_meter(int rows, int columns) {
    int meter = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            meter += row * column + 10;
        }
    }
    return meter;
}

/* KF-NLP-11: a loop runs inside another loop */
int grid_boiler(int rows, int columns) {
    int boiler = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            boiler += row * column + 11;
        }
    }
    return boiler;
}

/* KF-NLP-12: a loop runs inside another loop */
int grid_camera(int rows, int columns) {
    int camera = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            camera += row * column + 12;
        }
    }
    return camera;
}

/* KF-NLP-13: a loop runs inside another loop */
int grid_printer(int rows, int columns) {
    int printer = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            printer += row * column + 13;
        }
    }
    return printer;
}

/* KF-NLP-14: a loop runs inside another loop */
int grid_scanner(int rows, int columns) {
    int scanner = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            scanner += row * column + 14;
        }
    }
    return scanner;
}

/* KF-NLP-15: a loop runs inside another loop */
int grid_antenna(int rows, int columns) {
    int antenna = 0;
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            antenna += row * column + 15;
        }
    }
    return antenna;
}

} // namespace kf::more

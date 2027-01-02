/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x three loops run inside each other.
 */

namespace kf::more {

/* KF-NLP-01: three loops run inside each other */
int grid_invoice(int invoice) {
    int sum_invoice = 0;
    for (int row_invoice = 0; row_invoice < invoice; ++row_invoice) {
        for (int column_invoice = 0; column_invoice < invoice; ++column_invoice) {
            for (int layer_invoice = 0; layer_invoice < invoice; ++layer_invoice) {
                sum_invoice += row_invoice * column_invoice + layer_invoice + 1;
            }
        }
    }
    return sum_invoice;
}

/* KF-NLP-02: three loops run inside each other */
int grid_order(int order) {
    int sum_order = 0;
    for (int row_order = 0; row_order < order; ++row_order) {
        for (int column_order = 0; column_order < order; ++column_order) {
            for (int layer_order = 0; layer_order < order; ++layer_order) {
                sum_order += row_order * column_order + layer_order + 2;
            }
        }
    }
    return sum_order;
}

/* KF-NLP-03: three loops run inside each other */
int grid_sensor(int sensor) {
    int sum_sensor = 0;
    for (int row_sensor = 0; row_sensor < sensor; ++row_sensor) {
        for (int column_sensor = 0; column_sensor < sensor; ++column_sensor) {
            for (int layer_sensor = 0; layer_sensor < sensor; ++layer_sensor) {
                sum_sensor += row_sensor * column_sensor + layer_sensor + 3;
            }
        }
    }
    return sum_sensor;
}

/* KF-NLP-04: three loops run inside each other */
int grid_battery(int battery) {
    int sum_battery = 0;
    for (int row_battery = 0; row_battery < battery; ++row_battery) {
        for (int column_battery = 0; column_battery < battery; ++column_battery) {
            for (int layer_battery = 0; layer_battery < battery; ++layer_battery) {
                sum_battery += row_battery * column_battery + layer_battery + 4;
            }
        }
    }
    return sum_battery;
}

/* KF-NLP-05: three loops run inside each other */
int grid_motor(int motor) {
    int sum_motor = 0;
    for (int row_motor = 0; row_motor < motor; ++row_motor) {
        for (int column_motor = 0; column_motor < motor; ++column_motor) {
            for (int layer_motor = 0; layer_motor < motor; ++layer_motor) {
                sum_motor += row_motor * column_motor + layer_motor + 5;
            }
        }
    }
    return sum_motor;
}

/* KF-NLP-06: three loops run inside each other */
int grid_valve(int valve) {
    int sum_valve = 0;
    for (int row_valve = 0; row_valve < valve; ++row_valve) {
        for (int column_valve = 0; column_valve < valve; ++column_valve) {
            for (int layer_valve = 0; layer_valve < valve; ++layer_valve) {
                sum_valve += row_valve * column_valve + layer_valve + 6;
            }
        }
    }
    return sum_valve;
}

/* KF-NLP-07: three loops run inside each other */
int grid_parcel(int parcel) {
    int sum_parcel = 0;
    for (int row_parcel = 0; row_parcel < parcel; ++row_parcel) {
        for (int column_parcel = 0; column_parcel < parcel; ++column_parcel) {
            for (int layer_parcel = 0; layer_parcel < parcel; ++layer_parcel) {
                sum_parcel += row_parcel * column_parcel + layer_parcel + 7;
            }
        }
    }
    return sum_parcel;
}

/* KF-NLP-08: three loops run inside each other */
int grid_ticket(int ticket) {
    int sum_ticket = 0;
    for (int row_ticket = 0; row_ticket < ticket; ++row_ticket) {
        for (int column_ticket = 0; column_ticket < ticket; ++column_ticket) {
            for (int layer_ticket = 0; layer_ticket < ticket; ++layer_ticket) {
                sum_ticket += row_ticket * column_ticket + layer_ticket + 8;
            }
        }
    }
    return sum_ticket;
}

/* KF-NLP-09: three loops run inside each other */
int grid_route(int route) {
    int sum_route = 0;
    for (int row_route = 0; row_route < route; ++row_route) {
        for (int column_route = 0; column_route < route; ++column_route) {
            for (int layer_route = 0; layer_route < route; ++layer_route) {
                sum_route += row_route * column_route + layer_route + 9;
            }
        }
    }
    return sum_route;
}

/* KF-NLP-10: three loops run inside each other */
int grid_meter(int meter) {
    int sum_meter = 0;
    for (int row_meter = 0; row_meter < meter; ++row_meter) {
        for (int column_meter = 0; column_meter < meter; ++column_meter) {
            for (int layer_meter = 0; layer_meter < meter; ++layer_meter) {
                sum_meter += row_meter * column_meter + layer_meter + 10;
            }
        }
    }
    return sum_meter;
}

/* KF-NLP-11: three loops run inside each other */
int grid_boiler(int boiler) {
    int sum_boiler = 0;
    for (int row_boiler = 0; row_boiler < boiler; ++row_boiler) {
        for (int column_boiler = 0; column_boiler < boiler; ++column_boiler) {
            for (int layer_boiler = 0; layer_boiler < boiler; ++layer_boiler) {
                sum_boiler += row_boiler * column_boiler + layer_boiler + 11;
            }
        }
    }
    return sum_boiler;
}

/* KF-NLP-12: three loops run inside each other */
int grid_camera(int camera) {
    int sum_camera = 0;
    for (int row_camera = 0; row_camera < camera; ++row_camera) {
        for (int column_camera = 0; column_camera < camera; ++column_camera) {
            for (int layer_camera = 0; layer_camera < camera; ++layer_camera) {
                sum_camera += row_camera * column_camera + layer_camera + 12;
            }
        }
    }
    return sum_camera;
}

/* KF-NLP-13: three loops run inside each other */
int grid_printer(int printer) {
    int sum_printer = 0;
    for (int row_printer = 0; row_printer < printer; ++row_printer) {
        for (int column_printer = 0; column_printer < printer; ++column_printer) {
            for (int layer_printer = 0; layer_printer < printer; ++layer_printer) {
                sum_printer += row_printer * column_printer + layer_printer + 13;
            }
        }
    }
    return sum_printer;
}

/* KF-NLP-14: three loops run inside each other */
int grid_scanner(int scanner) {
    int sum_scanner = 0;
    for (int row_scanner = 0; row_scanner < scanner; ++row_scanner) {
        for (int column_scanner = 0; column_scanner < scanner; ++column_scanner) {
            for (int layer_scanner = 0; layer_scanner < scanner; ++layer_scanner) {
                sum_scanner += row_scanner * column_scanner + layer_scanner + 14;
            }
        }
    }
    return sum_scanner;
}

/* KF-NLP-15: three loops run inside each other */
int grid_antenna(int antenna) {
    int sum_antenna = 0;
    for (int row_antenna = 0; row_antenna < antenna; ++row_antenna) {
        for (int column_antenna = 0; column_antenna < antenna; ++column_antenna) {
            for (int layer_antenna = 0; layer_antenna < antenna; ++layer_antenna) {
                sum_antenna += row_antenna * column_antenna + layer_antenna + 15;
            }
        }
    }
    return sum_antenna;
}

} // namespace kf::more

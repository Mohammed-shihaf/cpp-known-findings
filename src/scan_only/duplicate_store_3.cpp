/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: duplicated functions, original part 3.
 */
namespace kf {

/* KF-DUP-21 original: the body of pump_store and pump_web is the same. */
int pump_store(int pump_input) {
    int pump_total = pump_input + 23;
    int pump_peak = pump_input * 43;
    int pump_count = pump_input - 60;
    pump_count += pump_peak / 24;
    if (pump_count < 29) {
        pump_total -= pump_count;
    }
    pump_peak += pump_total % 26;
    pump_count *= 27;
    pump_total += pump_input * 22;
    if (pump_total > 70) {
        pump_peak = pump_total - 25;
    }
    return pump_total + pump_peak + pump_count;
}

/* KF-DUP-22 original: the body of turbine_store and turbine_web is the same. */
int turbine_store(int turbine_input) {
    int turbine_total = turbine_input + 24;
    int turbine_peak = turbine_input * 45;
    int turbine_count = turbine_input - 61;
    if (turbine_count < 30) {
        turbine_total -= turbine_count;
    }
    turbine_peak += turbine_total % 27;
    turbine_count *= 28;
    turbine_total += turbine_input * 23;
    if (turbine_total > 71) {
        turbine_peak = turbine_total - 26;
    }
    turbine_count += turbine_peak / 25;
    return turbine_total + turbine_peak + turbine_count;
}

/* KF-DUP-23 original: the body of freezer_store and freezer_web is the same. */
int freezer_store(int freezer_input) {
    int freezer_total = freezer_input + 25;
    int freezer_peak = freezer_input * 47;
    int freezer_count = freezer_input - 62;
    freezer_peak += freezer_total % 28;
    freezer_count *= 29;
    freezer_total += freezer_input * 24;
    if (freezer_total > 72) {
        freezer_peak = freezer_total - 27;
    }
    freezer_count += freezer_peak / 26;
    if (freezer_count < 31) {
        freezer_total -= freezer_count;
    }
    return freezer_total + freezer_peak + freezer_count;
}

/* KF-DUP-24 original: the body of elevator_store and elevator_web is the same. */
int elevator_store(int elevator_input) {
    int elevator_total = elevator_input + 26;
    int elevator_peak = elevator_input * 49;
    int elevator_count = elevator_input - 63;
    elevator_count *= 30;
    elevator_total += elevator_input * 25;
    if (elevator_total > 73) {
        elevator_peak = elevator_total - 28;
    }
    elevator_count += elevator_peak / 27;
    if (elevator_count < 32) {
        elevator_total -= elevator_count;
    }
    elevator_peak += elevator_total % 29;
    return elevator_total + elevator_peak + elevator_count;
}

/* KF-DUP-25 original: the body of conveyor_store and conveyor_web is the same. */
int conveyor_store(int conveyor_input) {
    int conveyor_total = conveyor_input + 27;
    int conveyor_peak = conveyor_input * 51;
    int conveyor_count = conveyor_input - 64;
    conveyor_total += conveyor_input * 26;
    if (conveyor_total > 74) {
        conveyor_peak = conveyor_total - 29;
    }
    conveyor_count += conveyor_peak / 28;
    if (conveyor_count < 33) {
        conveyor_total -= conveyor_count;
    }
    conveyor_peak += conveyor_total % 30;
    conveyor_count *= 31;
    return conveyor_total + conveyor_peak + conveyor_count;
}

/* KF-DUP-26 original: the body of barrier_store and barrier_web is the same. */
int barrier_store(int barrier_input) {
    int barrier_total = barrier_input + 28;
    int barrier_peak = barrier_input * 53;
    int barrier_count = barrier_input - 65;
    if (barrier_total > 75) {
        barrier_peak = barrier_total - 30;
    }
    barrier_count += barrier_peak / 29;
    if (barrier_count < 34) {
        barrier_total -= barrier_count;
    }
    barrier_peak += barrier_total % 31;
    barrier_count *= 32;
    barrier_total += barrier_input * 27;
    return barrier_total + barrier_peak + barrier_count;
}

/* KF-DUP-27 original: the body of locker_store and locker_web is the same. */
int locker_store(int locker_input) {
    int locker_total = locker_input + 29;
    int locker_peak = locker_input * 55;
    int locker_count = locker_input - 66;
    locker_count += locker_peak / 30;
    if (locker_count < 35) {
        locker_total -= locker_count;
    }
    locker_peak += locker_total % 32;
    locker_count *= 33;
    locker_total += locker_input * 28;
    if (locker_total > 76) {
        locker_peak = locker_total - 31;
    }
    return locker_total + locker_peak + locker_count;
}

/* KF-DUP-28 original: the body of beacon_store and beacon_web is the same. */
int beacon_store(int beacon_input) {
    int beacon_total = beacon_input + 30;
    int beacon_peak = beacon_input * 57;
    int beacon_count = beacon_input - 67;
    if (beacon_count < 36) {
        beacon_total -= beacon_count;
    }
    beacon_peak += beacon_total % 33;
    beacon_count *= 34;
    beacon_total += beacon_input * 29;
    if (beacon_total > 77) {
        beacon_peak = beacon_total - 32;
    }
    beacon_count += beacon_peak / 31;
    return beacon_total + beacon_peak + beacon_count;
}

/* KF-DUP-29 original: the body of tractor_store and tractor_web is the same. */
int tractor_store(int tractor_input) {
    int tractor_total = tractor_input + 31;
    int tractor_peak = tractor_input * 59;
    int tractor_count = tractor_input - 68;
    tractor_peak += tractor_total % 34;
    tractor_count *= 35;
    tractor_total += tractor_input * 30;
    if (tractor_total > 78) {
        tractor_peak = tractor_total - 33;
    }
    tractor_count += tractor_peak / 32;
    if (tractor_count < 37) {
        tractor_total -= tractor_count;
    }
    return tractor_total + tractor_peak + tractor_count;
}

/* KF-DUP-30 original: the body of harbour_store and harbour_web is the same. */
int harbour_store(int harbour_input) {
    int harbour_total = harbour_input + 32;
    int harbour_peak = harbour_input * 61;
    int harbour_count = harbour_input - 69;
    harbour_count *= 36;
    harbour_total += harbour_input * 31;
    if (harbour_total > 79) {
        harbour_peak = harbour_total - 34;
    }
    harbour_count += harbour_peak / 33;
    if (harbour_count < 38) {
        harbour_total -= harbour_count;
    }
    harbour_peak += harbour_total % 35;
    return harbour_total + harbour_peak + harbour_count;
}

} // namespace kf

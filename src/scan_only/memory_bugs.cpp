/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 30 memory and logic bugs.
 */
namespace kf {

/* KF-BUG-01: Read past the end of an array */
int last_week() {
    const int week_values[7] = {1};
    return week_values[7];
}

/* KF-BUG-02: Read past the end of an array */
int last_month() {
    const int month_values[31] = {1};
    return month_values[31];
}

/* KF-BUG-03: Read past the end of an array */
int last_shift() {
    const int shift_values[3] = {1};
    return shift_values[3];
}

/* KF-BUG-04: Null pointer is dereferenced */
int read_driver() {
    const int *driver = nullptr;
    return *driver;
}

/* KF-BUG-05: Null pointer is dereferenced */
int read_pilot() {
    const int *pilot = nullptr;
    return *pilot;
}

/* KF-BUG-06: Null pointer is dereferenced */
int read_guard() {
    const int *guard = nullptr;
    return *guard;
}

/* KF-BUG-07: Variable is read before it has a value */
int next_speed(bool ready) {
    int speed;
    if (ready) {
        speed = 1;
    }
    return speed;
}

/* KF-BUG-08: Variable is read before it has a value */
int next_weight(bool ready) {
    int weight;
    if (ready) {
        weight = 1;
    }
    return weight;
}

/* KF-BUG-09: Variable is read before it has a value */
int next_height(bool ready) {
    int height;
    if (ready) {
        height = 1;
    }
    return height;
}

/* KF-BUG-10: Memory is never released */
int fill_cache(int size) {
    const int *cache = new int(size);
    return *cache;
}

/* KF-BUG-11: Memory is never released */
int fill_frame(int size) {
    const int *frame = new int(size + 1);
    return *frame;
}

/* KF-BUG-12: Memory is never released */
int fill_queue(int size) {
    const int *queue = new int(size + 2);
    return *queue;
}

/* KF-BUG-13: Memory from new[] is released with delete */
int drop_pixels(int value) {
    int *pixels = new int[4];
    pixels[0] = value;
    const int first = pixels[0];
    delete pixels;
    return first;
}

/* KF-BUG-14: Memory from new[] is released with delete */
int drop_samples(int value) {
    int *samples = new int[4];
    samples[0] = value;
    const int first = samples[0];
    delete samples;
    return first;
}

/* KF-BUG-15: Memory from new[] is released with delete */
int drop_letters(int value) {
    int *letters = new int[4];
    letters[0] = value;
    const int first = letters[0];
    delete letters;
    return first;
}

/* KF-BUG-16: Memory is released twice */
int close_packet(int size) {
    const int *packet = new int(size);
    const int first = *packet;
    delete packet;
    delete packet;
    return first;
}

/* KF-BUG-17: Memory is released twice */
int close_message(int size) {
    const int *message = new int(size);
    const int first = *message;
    delete message;
    delete message;
    return first;
}

/* KF-BUG-18: Memory is released twice */
int close_record(int size) {
    const int *record = new int(size);
    const int first = *record;
    delete record;
    delete record;
    return first;
}

/* KF-BUG-19: Memory is read after it was released */
int hide_window(int size) {
    const int *window = new int(size);
    delete window;
    return *window;
}

/* KF-BUG-20: Memory is read after it was released */
int hide_dialog(int size) {
    const int *dialog = new int(size);
    delete dialog;
    return *dialog;
}

/* KF-BUG-21: Memory is read after it was released */
int hide_button(int size) {
    const int *button = new int(size);
    delete button;
    return *button;
}

/* KF-BUG-22: Division by zero */
int split_share(int total) {
    const int share = 0;
    return total / share;
}

/* KF-BUG-23: Division by zero */
int split_ratio(int total) {
    const int ratio = 0;
    return total / ratio;
}

/* KF-BUG-24: Division by zero */
int split_quota(int total) {
    const int quota = 0;
    return total / quota;
}

/* KF-BUG-25: Pointer is used before it is checked for null */
int first_reader(const int *reader) {
    const int first = *reader;
    if (reader == nullptr) {
        return -1;
    }
    return first;
}

/* KF-BUG-26: Pointer is used before it is checked for null */
int first_writer(const int *writer) {
    const int first = *writer;
    if (writer == nullptr) {
        return -1;
    }
    return first;
}

/* KF-BUG-27: Pointer is used before it is checked for null */
int first_parser(const int *parser) {
    const int first = *parser;
    if (parser == nullptr) {
        return -1;
    }
    return first;
}

/* KF-BUG-28: Inner variable hides an outer variable */
int nested_level(int input) {
    int level = input;
    if (input > 5) {
        const int level = input * 2;
        return level;
    }
    ++level;
    return level;
}

/* KF-BUG-29: Inner variable hides an outer variable */
int nested_depth(int input) {
    int depth = input;
    if (input > 5) {
        const int depth = input * 2;
        return depth;
    }
    ++depth;
    return depth;
}

/* KF-BUG-30: Inner variable hides an outer variable */
int nested_stage(int input) {
    int stage = input;
    if (input > 5) {
        const int stage = input * 2;
        return stage;
    }
    ++stage;
    return stage;
}

} // namespace kf

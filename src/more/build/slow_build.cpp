/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the compiler must run this long calculation during the build.
 */

namespace kf::more {

constexpr long build_work(long steps) {
    long work = 0;
    for (long step = 0; step < steps; ++step) {
        work = (work + step) % 1009;
    }
    return work;
}

/* KF-BLD-01: the compiler must run this long calculation during the build */
static_assert(build_work(151000) >= 0, "invoice");

/* KF-BLD-02: the compiler must run this long calculation during the build */
static_assert(build_work(152000) >= 0, "order");

/* KF-BLD-03: the compiler must run this long calculation during the build */
static_assert(build_work(153000) >= 0, "sensor");

/* KF-BLD-04: the compiler must run this long calculation during the build */
static_assert(build_work(154000) >= 0, "battery");

/* KF-BLD-05: the compiler must run this long calculation during the build */
static_assert(build_work(155000) >= 0, "motor");

/* KF-BLD-06: the compiler must run this long calculation during the build */
static_assert(build_work(156000) >= 0, "valve");

/* KF-BLD-07: the compiler must run this long calculation during the build */
static_assert(build_work(157000) >= 0, "parcel");

/* KF-BLD-08: the compiler must run this long calculation during the build */
static_assert(build_work(158000) >= 0, "ticket");

/* KF-BLD-09: the compiler must run this long calculation during the build */
static_assert(build_work(159000) >= 0, "route");

/* KF-BLD-10: the compiler must run this long calculation during the build */
static_assert(build_work(160000) >= 0, "meter");

/* KF-BLD-11: the compiler must run this long calculation during the build */
static_assert(build_work(161000) >= 0, "boiler");

/* KF-BLD-12: the compiler must run this long calculation during the build */
static_assert(build_work(162000) >= 0, "camera");

/* KF-BLD-13: the compiler must run this long calculation during the build */
static_assert(build_work(163000) >= 0, "printer");

/* KF-BLD-14: the compiler must run this long calculation during the build */
static_assert(build_work(164000) >= 0, "scanner");

/* KF-BLD-15: the compiler must run this long calculation during the build */
static_assert(build_work(165000) >= 0, "antenna");

} // namespace kf::more

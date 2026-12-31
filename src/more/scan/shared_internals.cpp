/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the function gives out a private list that the caller can change.
 */
#include <vector>

namespace kf::more {

/* KF-MUT-01: the function gives out a private list that the caller can change */
class InvoiceList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-02: the function gives out a private list that the caller can change */
class OrderList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-03: the function gives out a private list that the caller can change */
class SensorList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-04: the function gives out a private list that the caller can change */
class BatteryList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-05: the function gives out a private list that the caller can change */
class MotorList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-06: the function gives out a private list that the caller can change */
class ValveList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-07: the function gives out a private list that the caller can change */
class ParcelList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-08: the function gives out a private list that the caller can change */
class TicketList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-09: the function gives out a private list that the caller can change */
class RouteList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-10: the function gives out a private list that the caller can change */
class MeterList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-11: the function gives out a private list that the caller can change */
class BoilerList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-12: the function gives out a private list that the caller can change */
class CameraList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-13: the function gives out a private list that the caller can change */
class PrinterList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-14: the function gives out a private list that the caller can change */
class ScannerList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

/* KF-MUT-15: the function gives out a private list that the caller can change */
class AntennaList {
  public:
    std::vector<int> &items() { return items_; }

  private:
    std::vector<int> items_;
};

} // namespace kf::more

/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Small interfaces that the code in src/more/scan uses.
 */
#ifndef KF_MORE_SERVICES_HPP
#define KF_MORE_SERVICES_HPP

#include <string>
#include <vector>

namespace kf::more {

struct Request {
    std::string user;
    std::string text;
    int id = 0;
};

class Database {
  public:
    void execute(const std::string &statement);
    int query(const char *statement, int id);
};

class Router {
  public:
    void open_to_all(const char *address, int (*handler)(const Request &));
};

void raw_send(const char *topic, int value);

} // namespace kf::more

#endif

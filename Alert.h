#ifndef ALERT_H
#define ALERT_H

#include <vector>
#include <string>

class Alert {
public:
    void show(const std::string& status,
              const std::vector<std::string>& warnings);
};

#endif

#ifndef LOGGER_H
#define LOGGER_H

#include <string>

struct SmartData;

class Logger {
public:
    void writeCSV(const SmartData& data, const std::string& status);
};

#endif

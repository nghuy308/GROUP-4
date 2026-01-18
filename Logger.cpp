#include "Logger.h"
#include "SmartReader.h"
#include <fstream>
#include <ctime>

void Logger::writeCSV(const SmartData& data, const std::string& status) {
    std::ofstream file(
        "C:\\Users\\Public\\smart_log.csv",
        std::ios::app
    );

    if (!file.is_open()) return;

    time_t now = time(nullptr);
    tm* t = localtime(&now);

    file << (1900 + t->tm_year) << "-"
         << (1 + t->tm_mon) << "-"
         << t->tm_mday << " "
         << t->tm_hour << ":"
         << t->tm_min << ":"
         << t->tm_sec << ",";

    file << data.temperature << ","
         << data.reallocated << ","
         << data.pending << ","
         << data.powerOnHours << ","
         << status << "\n";

    file.close();
}

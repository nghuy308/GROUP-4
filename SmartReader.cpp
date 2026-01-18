#include "SmartReader.h"
#include <iostream>
#include <cstdio>

SmartData SmartReader::readSMART() {
    SmartData data{0,0,0,0};

    std::cout << "Dang doc SMART...\n";

    const char* cmd =
        "\"C:\\Program Files\\smartmontools\\bin\\smartctl.exe\" "
        "-A -d ata /dev/sda 2>&1";

    FILE* pipe = _popen(cmd, "r");

    if (!pipe) {
        std::cout << "Khong mo duoc smartctl\n";
        return data;
    }

    char buffer[512];
    while (fgets(buffer, sizeof(buffer), pipe)) {
        std::cout << buffer;   // IN RA TOÀN BỘ OUTPUT
    }

    _pclose(pipe);

    std::cout << "Doc SMART xong\n";
    return data;
}

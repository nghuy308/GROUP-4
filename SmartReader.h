#ifndef SMARTREADER_H
#define SMARTREADER_H

struct SmartData {
    int temperature;
    int reallocated;
    int pending;
    int powerOnHours;
};

class SmartReader {
public:
    SmartData readSMART();
};

#endif

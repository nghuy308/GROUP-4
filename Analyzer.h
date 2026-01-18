#ifndef ANALYZER_H
#define ANALYZER_H

#include <string>
#include <vector>
#include "SmartReader.h"

struct AnalyzeResult {
    std::string status;
    int score;
    std::vector<std::string> warnings;
};

class Analyzer {
public:
    AnalyzeResult analyze(const SmartData& data);
};

#endif

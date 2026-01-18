#include "Analyzer.h"

AnalyzeResult Analyzer::analyze(const SmartData& data) {
    AnalyzeResult result;
    result.score = 100;
    result.status = "GOOD";

    if (data.temperature > 50) {
        result.score -= 30;
        result.warnings.push_back("Nhiet do cao");
        result.status = "WARNING";
    }

    if (data.reallocated > 0) {
        result.score -= 40;
        result.warnings.push_back("Sector loi");
        result.status = "CRITICAL";
    }

    return result;
}

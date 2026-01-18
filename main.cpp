#include "SmartReader.h"
#include "Analyzer.h"
#include "Alert.h"
#include "Logger.h"
#include <iostream>
#include <direct.h>
int main() {
    std::cout << "STEP 1: Vao main()\n";

    SmartReader reader;
    std::cout << "STEP 2: Tao SmartReader\n";

    auto smart = reader.readSMART();
    std::cout << "STEP 3: Doc SMART xong\n";

    Analyzer analyzer;
    AnalyzeResult result = analyzer.analyze(smart);
    std::cout << "STEP 4: Phan tich xong\n";

    std::cout << "Trang thai: " << result.status
              << " | Diem: " << result.score << std::endl;

    system("pause");
}


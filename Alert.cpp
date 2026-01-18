#include "Alert.h"
#include <iostream>

void Alert::show(const std::string& status,
                 const std::vector<std::string>& warnings) {
    if (status != "GOOD") {
        std::cout << "\nCANH BAO O CUNG\n";
        for (auto& w : warnings) {
            std::cout << "- " << w << std::endl;
        }
    }
}

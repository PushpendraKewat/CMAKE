#include <cstdlib>
#include <iostream>

int main() {
    const char* mode = std::getenv("APP_MODE");

    if (mode != nullptr) {
        std::cout << "Application Mode: " << mode << '\n';
    } else {
        std::cout << "APP_MODE is not set\n";
    }

    return 0;
}
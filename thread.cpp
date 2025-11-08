#include <iostream>
#include <ctime>

int main() {
    std::cout << "Waiting for 3 seconds...\n";
    std::time_t start = std::time(nullptr);
    while (std::time(nullptr) - start < 3) {
        // busy wait
    }
    std::cout << "Done waiting!\n";
    return 0;
}

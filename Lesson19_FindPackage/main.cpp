#include <iostream>
#include <thread>

void task() {
    std::cout << "Hello from another thread!\n";
}

int main() {
    std::thread worker(task);

    worker.join();

    std::cout << "Main thread finished!\n";

    return 0;
}
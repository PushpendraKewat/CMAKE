#include <iostream>
#include <nlohmann/json.hpp>

int main() {
    nlohmann::json student;

    student["name"] = "Pushpendra";
    student["course"] = "MCA";
    student["language"] = "C++";

    std::cout << student.dump(4) << '\n';

    return 0;
}
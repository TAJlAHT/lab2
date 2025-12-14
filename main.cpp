#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <string>

std::string generateRandomNumbers(int count) {
    std::string result;
    for (int i = 0; i < count; ++i) {
        int random_number = std::rand() % 10 + 1;
        result += std::to_string(random_number);

        if (i < count - 1) {
            result += " ";
        }
    }
    return result;
}

bool createFileWithNumbers(const std::string& filename, const std::string& data) {
    bool created = true;
    std::ofstream file(filename);
    if (!file.is_open()) {
        created = false;
    }else{
    file << data;
    }
    return created;
}

int main() {
    std::srand(std::time(nullptr));

    bool success = true;

    for (int i = 1; i <= 3; ++i) {
        std::string filename = "file" + std::to_string(i) + ".txt";

        std::string fileData = generateRandomNumbers(10);

        if (!createFileWithNumbers(filename, fileData)) {
            success = false;
        }
    }

    return success ? 0 : 1;
}

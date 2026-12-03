#include <iostream>
#include <fstream>

int main(int argc, char* argv[]) {
    std::ifstream file("2019/day01/input.txt");
    
    if (file.is_open()) {
        int sum = 0;
        std::string line;
        while (getline(file, line)) {
            int mass = stoi(line);
            sum += mass / 3 - 2;    
        }
        std::cout << sum << std::endl;
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

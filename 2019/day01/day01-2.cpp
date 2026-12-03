#include <iostream>
#include <fstream>

int calculateFuel(int mass) {
    int fuel = mass / 3 - 2;
    if (fuel > 0) {
        fuel += calculateFuel(fuel);
        return fuel;
    }
    return 0;
}

int main(int argc, char* argv[]) {
    std::ifstream file("2019/day01/input.txt");
    
    if (file.is_open()) {
        int sum = 0;
        std::string line;
        while (getline(file, line)) {
            int mass = stoi(line);
            sum += calculateFuel(mass);
        }
        std::cout << sum << std::endl;
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

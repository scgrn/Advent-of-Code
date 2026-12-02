#include <iostream>
#include <fstream>
#include <sstream>

int main(int argc, char* argv[]) {
    std::ifstream file("2016/day03/input.txt");
    
    if (file.is_open()) {
        std::string line;
        int possible = 0;
        while (getline(file, line)) {
            std::stringstream ss(line);
            int a, b, c;
            ss >> a >> b >> c;
            
            if (a + b > c && a + c > b && b + c > a) {
                possible++;
            }
        }
        file.close();
        std::cout << possible << std::endl;
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

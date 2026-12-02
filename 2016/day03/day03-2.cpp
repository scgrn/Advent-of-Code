#include <iostream>
#include <fstream>
#include <sstream>

int main(int argc, char* argv[]) {
    std::ifstream file("2016/day03/input.txt");
    
    if (file.is_open()) {
        std::string line;
        int possible = 0;
        while (!file.eof()) {
            int side[9];
            for (int i = 0; i < 9; i++) {
                file >> side[i];
            }
            if (!file.eof()) {
                for (int i = 0; i < 3; i++) {
                    int a = side[i + 0];                    
                    int b = side[i + 3];                    
                    int c = side[i + 6];                    
                    if (a + b > c && a + c > b && b + c > a) {
                        possible++;
                    }
                }
            }
        }
        file.close();
        
        std::cout << possible << std::endl;
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

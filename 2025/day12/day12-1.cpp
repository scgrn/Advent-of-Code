#include <iostream>
#include <fstream>
#include <vector>
#include <cstdint>
#include <sstream>

const int NUM_PRESENTS = 6;

int presentSize[NUM_PRESENTS];

bool fits(std::string const& tree) {
    int xPos = tree.find('x');
    int colonPos = tree.find(':');
    int width = stoi(tree.substr(0, xPos));
    int length = stoi(tree.substr(xPos + 1, colonPos - xPos));

    int area = length * width;
    
    std::string counts = tree.substr(colonPos + 1);
    std::stringstream ss(counts);
    
    int used = 0;
    for (int i = 0; i < NUM_PRESENTS; i++) {
        std::string count;
        ss >> count;
        used += stoi(count) * presentSize[i];
    }
        
    return used <= area;
}

int main(int argc, char* argv[]) {
    std::ifstream file("2025/day12/input.txt");

    if (file.is_open()) {
        std::string line;
        std::vector<std::string> input;
        while (getline(file, line)) {
            input.emplace_back(line);
        }
        file.close();

        std::string presents[NUM_PRESENTS][3];
        for (int i = 0; i < NUM_PRESENTS; i++) {
            presentSize[i] = 0;
            for (int j = 0; j < 3; j++) {
                presents[i][j] = input[i * 5 + j + 1];
                for (int k = 0; k < presents[i][j].length(); k++) {
                    if (presents[i][j][k] == '#') {
                        presentSize[i]++;
                    }
                }
            }
        }

        uint64_t total = 0;
        for (int i = NUM_PRESENTS * 5; i < input.size(); i++) {
            if (fits(input[i])) {
                total++;
            }
        }
        std::cout << total << std::endl;
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}


#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>

int main(int argc, char* argv[]) {
    std::ifstream file("2026/day01/input.txt");

    std::unordered_map<int, int> counts;
    
    std::string line;
    if (file.is_open()) {
        while (getline(file, line)) {
            int id = stoi(line);
            if (counts.find(id) == counts.end()) {
                counts[id] = 1;
            } else {
                counts[id]++;
            }
        }
        file.close();

        std::vector<std::pair<int, int>> vec(counts.begin(), counts.end());
        std::sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
            return a.second > b.second;
        });
        int product = 1;
        for (int i = 0; i < 3; i++) {
            product *= vec[i].first;
        }
        std::cout << product << std::endl;
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}


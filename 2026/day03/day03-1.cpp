#include <iostream>
#include <fstream>
#include <vector>

int main(int argc, char* argv[]) {
    std::ifstream file("2026/day03/input.txt");
    
    if (file.is_open()) {
        std::vector<std::string> map;    
        std::string line;
        while (getline(file, line)) {
            map.push_back(line);
        }
        file.close();

        int mapWidth = map[0].length();
        int mapHeight = map.size();
        int total = 0;
        for (int y = 0; y < mapHeight - 1; y++) {
            for (int x = 0; x < mapWidth - 1; x++) {
                if (map[y][x] == '#') {
                    int maxSize = std::min(mapWidth - x, mapHeight - y);
                    for (int size = 1; size < maxSize; size++) {
                        if (map[y][x + size] == '#' && map[y + size][x + size] == '#' && map[y + size][x] == '#') {
                            total++;
                        }
                    }
                }
            }
        }
        std::cout << total << std::endl;
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

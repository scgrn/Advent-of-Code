#include <iostream>
#include <fstream>
#include <vector>

std::vector<std::string> map;    
int mapWidth;
int mapHeight;

struct Tree {
    int x, y;
};
std::vector<Tree> trees;

bool check(int x, int y) {
    if (x >= 0 && x < mapWidth && y >= 0 && y < mapHeight) {
        if (map[y][x] == '#') {
            return true;
        }
    }
    return false;
}

int main(int argc, char* argv[]) {
    std::ifstream file("2026/day03/input.txt");
    
    if (file.is_open()) {
        std::string line;
        while (getline(file, line)) {
            map.push_back(line);
        }
        file.close();

        mapWidth = map[0].length();
        mapHeight = map.size();
        int total = 0;

        for (int y = 0; y < mapHeight; y++) {
            for (int x = 0; x < mapWidth; x++) {
                if (map[y][x] == '#') {
                    trees.push_back({x, y});
                }
            }
        }
        
        for (auto& t1 : trees) {
            for (auto& t2 : trees) {
                if (t1.x != t2.x || t1.y != t2.y) {
                    int dx = t2.x - t1.x;
                    int dy = t2.y - t1.y;
                    
                    if (check(t1.x - dy, t1.y + dx)) {
                        if (check(t2.x - dy, t2.y + dx)) {
                            total++;
                        }
                    }
                }
            }
        }
        total /= 4;

        std::cout << total << std::endl;
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

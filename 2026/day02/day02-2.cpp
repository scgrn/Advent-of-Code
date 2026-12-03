#include <iostream>
#include <fstream>

int dist[6][6] = {
    {6, 1, 2, 3, 4, 5},    
    {5, 6, 1, 2, 3, 4},    
    {4, 5, 6, 1, 2, 3},    
    {3, 4, 5, 6, 1, 2},    
    {2, 3, 4, 5, 6, 1},    
    {1, 2, 3, 4, 5, 6},    
};

std::string rearrange(std::string line) {
    std::string order = "rvbgyo";
    std::string ret = "";
    
    for (int i = 0; i < order.length(); i++) {
        for (int j = 0; j < line.length(); j++) {
            if (line[j] == order[i]) {
                ret += order[i];
            }
        }
    }
    
    return ret;    
}

int main(int argc, char* argv[]) {
    std::ifstream file("2026/day02/input.txt");
    
    if (file.is_open()) {
        int current = 0;
        int next = 0;
        int totalDist = 0;
        
        std::string line;
        getline(file, line);
        line = rearrange(line);
        
        for (auto& c : line) {
            switch (c) {
                case 'r': next = 0; break;
                case 'o': next = 1; break;
                case 'y': next = 2; break;
                case 'g': next = 3; break;
                case 'b': next = 4; break;
                case 'v': next = 5; break;
                default: break;
            }
            totalDist += dist[current][next];
            current = next;
        }
        std::cout << totalDist << std::endl;
        file.close();
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

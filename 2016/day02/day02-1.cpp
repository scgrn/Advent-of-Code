#include <iostream>
#include <fstream>

int main(int argc, char* argv[]) {
    std::ifstream file("2016/day02/input.txt");
    
    if (file.is_open()) {
        std::string keypad[3] = {"123", "456", "789"};
        int x = 1;
        int y = 1;
        std::string code;
        
        std::string line;
        while (getline(file, line)) {
            for (int i = 0; i < line.length(); i++) {
                switch (line[i]) {
                    case 'U': y = std::max(y - 1, 0); break;
                    case 'D': y = std::min(y + 1, 2); break;
                    case 'L': x = std::max(x - 1, 0); break;
                    case 'R': x = std::min(x + 1, 2); break;
                    default: break;
                }
            }
            code += keypad[y][x];
        }
        file.close();
        
        std::cout << code << std::endl;
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

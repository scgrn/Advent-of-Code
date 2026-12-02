#include <iostream>
#include <fstream>

int main(int argc, char* argv[]) {
    std::ifstream file("2016/day02/input.txt");
    
    if (file.is_open()) {
        std::string keypad[5] = {
            "XX1XX",
            "X234X",
            "56789",
            "XABCX",
            "XXDXX"
        };
        int x = 0;
        int y = 2;
        
        int prevX = x;
        int prevY = y;
        std::string code;
        
        std::string line;
        while (getline(file, line)) {
            for (int i = 0; i < line.length(); i++) {
                switch (line[i]) {
                    case 'U': y = std::max(y - 1, 0); break;
                    case 'D': y = std::min(y + 1, 4); break;
                    case 'L': x = std::max(x - 1, 0); break;
                    case 'R': x = std::min(x + 1, 4); break;
                    default: break;
                }
                if (keypad[y][x] == 'X') {
                    x = prevX;
                    y = prevY;
                } else {
                    prevX = x;
                    prevY = y;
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

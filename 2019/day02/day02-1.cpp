#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>

int main(int argc, char* argv[]) {
    std::vector<int> program;
    int ip = 0;
    
    std::ifstream file("2019/day02/input.txt");
    
    if (file.is_open()) {
        std::string line;
        getline(file, line);

        std::stringstream ss(line);
        std::string opcode;
        while (getline(ss, opcode, ',')) {
            program.push_back(std::stoi(opcode.c_str()));
        }
        file.close();
        
        program[1] = 12;
        program[2] = 2;
        
        bool done = false;
        while (!done) {
            int opcode = program[ip];
            if (opcode == 99) {
                done = true;
            }
            if (opcode == 1) {
                int input1 = program[ip + 1];
                int input2 = program[ip + 2];
                int output = program[ip + 3];
                program[output] = program[input1] + program[input2];
            }
            if (opcode == 2) {
                int input1 = program[ip + 1];
                int input2 = program[ip + 2];
                int output = program[ip + 3];
                program[output] = program[input1] * program[input2];
            }
            ip += 4;
        }
        
        std::cout << program[0] << std::endl;
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

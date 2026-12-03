#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>

bool run(std::vector<int> program, int noun, int verb) {
    std::vector<int> memory(program);
    memory[1] = noun;
    memory[2] = verb;

    int ip = 0;
    bool done = false;
    while (!done) {
        int opcode = memory[ip];
        if (opcode == 99) {
            done = true;
        }
        if (opcode == 1) {
            int input1 = memory[ip + 1];
            int input2 = memory[ip + 2];
            int output = memory[ip + 3];
            memory[output] = memory[input1] + memory[input2];
        }
        if (opcode == 2) {
            int input1 = memory[ip + 1];
            int input2 = memory[ip + 2];
            int output = memory[ip + 3];
            memory[output] = memory[input1] * memory[input2];
        }
        ip += 4;
    }
    
    return memory[0] == 19690720; 
}

int main(int argc, char* argv[]) {
    std::vector<int> program;
    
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

        for (int noun = 0; noun <= 99; noun++) {
            for (int verb = 0; verb <= 99; verb++) {
                if (run(program, noun, verb)) {
                    std::cout << 100 * noun + verb << std::endl;
                    break;
                }
            }
        }        
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

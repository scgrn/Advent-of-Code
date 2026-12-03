#include <iostream>
#include <fstream>

void process(std::string line) {
    int lastHyphenPos = line.find_last_of('-');
    int id = stoi(line.substr(lastHyphenPos + 1, line.find('[') - lastHyphenPos - 1));
        
    std::string name = line.substr(0, lastHyphenPos);
    std::string decrypted = "";
    for (int i = 0; i < name.length(); i++) {
        char c = name[i];
        int ofs = id % 26;
        decrypted += (c - 'a' + ofs) % 26 + 'a';
    }
    
    if (decrypted.find("north") != std::string::npos) {
        std::cout << id << std::endl;
    }
}

int main(int argc, char* argv[]) {
    std::ifstream file("2016/day04/input.txt");
    
    if (file.is_open()) {
        std::string line;
        while (getline(file, line)) {
            process(line);
        }
        file.close();
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

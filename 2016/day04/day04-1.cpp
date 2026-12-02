#include <iostream>
#include <fstream>
#include <sstream>
#include <unordered_map>
#include <vector>
#include <algorithm>

int process(std::string line) {
    std::unordered_map<char, int> letters;
    int lastHyphenPos = 0;
    for (int i = 0; i < line.length(); i++) {
        char c = line[i];
        if (c >= 'a' && c <= 'z') {
            if (letters.find(c) == letters.end()) {
                letters[c] = 1;
            } else {
                letters[c]++;
            }
        }
        if (c == '-') {
            lastHyphenPos = i;
        }
        if (c == '[') {
            break;
        }
    }
    std::vector<std::pair<char, int>> vec(letters.begin(), letters.end());
    std::sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
        return a.first < b.first;
    });
    std::stable_sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
        return a.second > b.second;
    });

    int openBracketPos = line.find('[');
    int id = stoi(line.substr(lastHyphenPos + 1, openBracketPos - lastHyphenPos - 1));
    std::string checksum = line.substr(openBracketPos + 1, line.length() - openBracketPos - 2);

    bool good = true;
    for (int i = 0; i < 5; i++) {
        good &= vec[i].first == checksum[i];
    }
    return good ? id : 0;    
}

int main(int argc, char* argv[]) {
    std::ifstream file("2016/day04/input.txt");
    
    if (file.is_open()) {
        std::string line;
        int sum = 0;
        while (getline(file, line)) {
            sum += process(line);
        }
        file.close();
        std::cout << sum << std::endl;
    } else {
        std::cout << "Couldn't read input!" << std::endl;
    }

    return 0;
}

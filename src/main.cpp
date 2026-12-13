#include "FileHandler.hpp"
#include <cstddef>
#include <cstring>
#include <string>
#include <vector>

std::vector<std::vector<std::string>> StripContent (std::string& line, char c);

int main () {
    // FileHandler file("example.txt");
    // file.Append("Hell no");
    // std::cout << std::endl;
    // file.Read();
    std::string line = "Fahad|1234";
    std::vector<std::vector<std::string>> x = StripContent(line, '|');
    for (auto c : x) {
        for (auto v : c) {
            std::cout << v << " ";
        } std::cout << '\n';
    }
    return 0;
}

std::vector<std::vector<std::string>> StripContent (std::string& line, char c) {
    // while stirng has | keep striping it
    std::vector<std::string> parts;
    std::size_t len = line.length();
    std::size_t pos = line.find(c); 
    parts.push_back(line.substr(0, pos));
    parts.push_back(line.substr(pos+2, len));
    std::vector<std::vector<std::string>> content;
    content.push_back(parts);
    return content;
}

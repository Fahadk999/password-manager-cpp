#include "FileHandler.hpp"

FileHandler::FileHandler (std::string& _fileName) {
    SetFile(_fileName);
}

FileHandler::~FileHandler () {
    std::cout << "\nFile closed\n";
    this->file.close();
}

void FileHandler::SetFile (std::string& _fileName) {

    this->fileName = _fileName; 
    file.open(this->fileName, std::ios::app);
}

bool FileHandler::Read () {
    if (this->fileName.empty()) { 
        std::ifstream file(this->fileName);
        std::cout << file.rdbuf();
        return 1;
    }
    // 0 for Error
    return 0;
}

void FileHandler::Append (std::string& content) {
    if (this->fileName.empty()) {
        std::ofstream out(this->fileName, std::ios::app);
        out << content << '\n';
    }
    else return;
}

// stirp contenf fucnt that returns a vector of items maybe

#include "FileHandler.hpp"

FileHandler::FileHandler (const char* _fileName) {
    SetFile(_fileName);
}

FileHandler::~FileHandler () {
    std::cout << "\nFile closed\n";
    this->file.close();
    delete[] fileName;
}

void FileHandler::SetFile (const char* _fileName) {
    std::size_t size = std::strlen(_fileName);
    if (this->fileName != nullptr) delete[] this->fileName;

    this->fileName = new char[size+1];
    std::strcpy(this->fileName, _fileName); 
    file.open(this->fileName, std::ios::app);
}

bool FileHandler::Read () {
    if (this->fileName != nullptr) { 
        std::ifstream file(this->fileName);
        std::cout << file.rdbuf();
        return 1;
    }
    // 0 for Error
    return 0;
}

void FileHandler::Append (const char* content) {
    if (this->fileName != nullptr) {
        std::ofstream out(this->fileName, std::ios::app);
        out << content << '\n';
    }
    else return;
}

// stirp contenf fucnt that returns a vector of items maybe

#include <fstream>
#include <iostream>
#include <cstring>

class FileHandler {
private:
    std::ofstream file;
    char* fileName = nullptr;

public:
    FileHandler () = default; 
    FileHandler (const char*);
    ~FileHandler ();

    void SetFile (const char*);
    bool Read ();
    void Append (const char*);
};


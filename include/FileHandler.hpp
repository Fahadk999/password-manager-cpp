#include <fstream>
#include <iostream>
#include <string>

class FileHandler {
private:
    std::ofstream file;
    std::string fileName;

public:
    FileHandler () = default; 
    FileHandler (std::string&);
    ~FileHandler ();

    void SetFile (std::string&);
    bool Read ();
    void Append (std::string&);
};


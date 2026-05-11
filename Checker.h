#ifndef CHECKER_H
#define CHECKER_H

#include <string>

class Checker{
public:
    bool checkOutput(const std::string& outputFile , const std::string& expectedOutput);
};

#endif
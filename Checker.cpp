#include "Checker.h"
#include <fstream>
#include <sstream>

std::string trim(const std::string& str){
    size_t first = str.find_first_not_of(" \n\r\t");
    if (first == std::string::npos) return "";
    size_t last = str.find_last_not_of(" \n\r\t");
    return str.substr(first, (last - first + 1));
}

bool Checker::checkOutput(const std::string& outputFile , const std::string& expectedOutput){
    std::ifstream file(outputFile);
    if (!file.is_open()) return false;
    std::stringstream buffer;
    buffer << file.rdbuf();
    std::string actualOutput = buffer.str();

    return trim(actualOutput) == trim(expectedOutput);
}
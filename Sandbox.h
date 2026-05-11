#ifndef SANDBOX_H
#define SANDBOX_H

#include <string>

class Sandbox{
public:
    bool compileCode(const std::string& sourceFile ,const std::string& executableName);

    bool runCode(const std::string& executableName, const std::string& outputFile);
    
};
#endif
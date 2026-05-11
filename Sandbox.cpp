#include "Sandbox.h"
#include <cstdlib>
#include <iostream>

bool Sandbox::compileCode(const std::string& sourceFile ,const std::string& executableName){
    std::string command = "docker run --rm -v \"$(pwd)/workspace:/app\" cpp-sandbox g++ " + sourceFile + " -o " + executableName;
    
    int result = system(command.c_str());
    return (result == 0);
}

bool Sandbox::runCode(const std::string& executableName , const std::string& outputFile){
    std::string command = "docker run --rm --network none --memory=\"256m\" --cpus=\"1.0\" --pids-limit 50 -v \"$(pwd)/workspace:/app\" cpp-sandbox sh -c 'timeout 2s ./" + executableName + " > " + outputFile + "'";
    
    int result = system(command.c_str());
    return (result == 0);
}
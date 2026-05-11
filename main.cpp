#include <iostream>
#include "Sandbox.h"
#include "Checker.h"

int main(){
    Sandbox sandbox;
    Checker checker;


    std::string sourceFile = "user_code.cpp";
    std::string executableFile = "user_program";
    std::string outputFile = "output.txt";
    

    std::string hostOutputFile = "workspace/output.txt";
    
    std::string expectedAnswer = "Hello World";

    std::cout << "--- Starting Code Engine ---\n";

    std::cout << "[1] Compiling inside isolated workspace..." << std::endl;
    if (!sandbox.compileCode(sourceFile, executableFile)) {
        std::cout << "Result: COMPILATION ERROR \n";
        return 1;
    }

    std::cout << "[2] Running with strict resource limits..." << std::endl;
    if (!sandbox.runCode(executableFile, outputFile)) {
        std::cout << "Result: RUNTIME ERROR or TIME LIMIT EXCEEDED\n";
        return 1;
    }

    std::cout << "[3] Checking output..." << std::endl;
    if (checker.checkOutput(hostOutputFile, expectedAnswer)) {
        std::cout << "Result: ACCEPTED! Code works correctly. \n";
    } else {
        std::cout << "Result: WRONG ANSWER.\n";
    }

    return 0;
}
#include <iostream>
#include <string>

int main() {
    std::string str1, str2;
    std::string varInitializing("Variable Declaration with Initializing ");

    std::cout << "Enter the first string: ";
    std::getline(std::cin, str1);

    std::cout << "Enter the second string: ";
    std::getline(std::cin, str2);

    std::cout << "Result of concatenation: " << std::endl;
    std::string concatString = str1 + "  " + str2;
    std::cout << concatString << std::endl;

    std::cout << "The Result of copied string: " << std::endl;
    std::string copyString;
    copyString = str1;
    std::cout << copyString << std::endl;

    std::cout << "Length of the concatenation string: " << concatString.length() << std::endl;

    return 0;
}


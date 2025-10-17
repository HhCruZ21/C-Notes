#include <iostream>

int main(){

    // Performance wise it is better to use \n, but std::endl will flush the endline character
    std::cout << "Hello World!" << '\n';
    std::cout << "Hey!" << std::endl;

    // strings
    std::string name = "Haizon";
    std::cout << "Hey!" << name << std::endl;
    return 0;
}
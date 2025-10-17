#include <iostream>
#include <vector>

// type def and aliasing
typedef std::vector<std::pair<std::string, int>> pairlist_t;
typedef std::string string_t;

int main(){
    pairlist_t pt;
    string_t name = "Haizon";
    std::cout << name << std::endl;
    return 0;
}
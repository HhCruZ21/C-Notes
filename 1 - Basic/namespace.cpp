#include <iostream>

namespace ec_val {
    int x = 1;
}

int main(){
    int x = 0;
    std::cout << x << '\n' << ec_val::x << std::endl;
    return 0;
}
#include <iostream>

int main(){

    //Implicit
    double x = 3.14;
    int y = x;

    //Explicit
    double m = (double)y / 5;

    std::cout << y << '\n' << m << std::endl;
    return 0;
}
#include <iostream>

int main(){
    int *ptr = NULL;

    ptr = new int;
    *ptr = 21;

    delete ptr;
    return 0;
}
#include <iostream>

class Animal
{
public:
    bool eats;
    bool sleeps;
};

class Dog : public Animal
{
public:
    bool barks;
};

class Cat : public Animal
{
public:
    bool meow;
};

int main()
{
    Dog dog;
    dog.sleeps = true;

    std::cout << (dog.sleeps ? "true" : "false") << '\n';
    return 0;
}
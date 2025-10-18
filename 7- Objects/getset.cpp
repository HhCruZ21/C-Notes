#include <iostream>

class Stove
{
public:
    int id;

private:
    int temp;

public:
    int getTemperature()
    {
        return temp;
    }

    void setTemperature(int temp)
    {
        this->temp = temp;
    }
};

int main()
{
    Stove stove;
    stove.setTemperature(10);
    std::cout << stove.getTemperature();
    return 0;
}
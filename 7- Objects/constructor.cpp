#include <iostream>

class Student
{
public:
    int id;
    std::string name;

    Student(int id, std::string name)
    {
        this->id = id;
        this->name = name;
    }
};

int main()
{
    Student stud(1, "Haizon");

    return 0;
}
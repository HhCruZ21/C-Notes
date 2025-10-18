#include <iostream>

struct student {
    int id;
    std:: string name;
    int gpa;
};

enum days {sunday = 0, monday = 1};

int main(){
    student stud;

    std::cout << "Enter the id of the student" << std::endl;
    std::cin >> stud.id;

    std::cout << "Enter the name of the student" << std::endl;
    std::getline(std::cin >> std::ws, stud.name);

    std::cout << "Enter the gpa of the student" << std::endl;
    std::cin >> stud.gpa;

    std::cout << "Student named " << stud.name << " with ID : " << stud.id
    << " has a GPA of " << stud.gpa << '\n';
    return 0;
}
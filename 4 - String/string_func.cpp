#include <iostream>
#include <string>

int main(){
    std::string name;
    std::cout << "Enter your name";
    std::getline(std::cin >> std::ws, name);

    if (name.empty()){
        std::cout << "Invalid entry";
    } else if(name.length() > 12){
        std::cout << "Name can't be more than 12 characters.";
    }else{

    }

    // name.append() - concat string to 'name'
    // name.at(index) - display character at position index
    // name.insert(index, value)
    // name.find(character)
    // name.erase(startIndex, endIndex)
    return 0;
}
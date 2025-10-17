#include <iostream>

void showBalance(double balance);
int depositMoney();
int withdrawMoney();

int main()
{
    int choice;
    double balance = 0;
    std::cout << "What do you need" << '\n'
              << "1. Show Balance" << '\n'
              << "2. Deposit Money" << '\n'
              << "3. Withdraw Money" << '\n'
              << "4. Exit" << std::endl;

    std::cin >> choice;

    switch (choice)
    {
    case 1:
        showBalance(balance);
        break;

    case 2:
        balance += depositMoney();
        break;

    case 3:
        balance -= withdrawMoney();
        break;

    case 4:
        std::cout << "Thank you for using our services." << '\n';
        break;

    default:
        std::cout << "Invalid choice Bruhh!!" << '\n';
    }
    return 0;
}

void showBalance(double balance)
{
    std::cout << "You have " << balance << "left in your account" << '\n';
}

int depositMoney()
{
    double amount;
    std::cout << "How much would you like to deposit?" << '\n';
    std::cin >> amount;
    return amount;
}

int withdrawMoney()
{
    double amount;
    std::cout << "How much would you like to withdraw?" << '\n';
    std::cin >> amount;
    return amount;
}
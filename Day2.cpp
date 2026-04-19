#include <iostream>

int main()
{
    //Task1
    int num;
    std::cout << "Enter your number: ";
    std::cin >> num;
    if (num % 2)
        std::cout << "Odd";
    else
        std::cout << "Even";
    std::cout << std::endl;

    //Task2
    int num1, num2;
    std::cout << "Enter 1st number: ";
    std::cin >> num1;
    std::cout << "Enter 2nd number: ";
    std::cin >> num2;
    if (num1 > num2)
        std::cout << "1st num is greater";
    else if (num2 > num1)
        std::cout << "2nd num is greater";
    else
        std::cout << "nums are equal";
    std::cout << std::endl;

    //Task3 (с таким тз - результат хз)
    int age{0};
    std::cout << "Enter your age: ";
    std::cin >> age;
    std::cout << std::endl;
    if (age > 0 && age < 100)
        std::cout << "Age is OK";
    else
        std::cout << "Age is not OK"; // не оч сильно запаривался с выводами
    std::cout << std::endl;

    //Problem
    std::cout << "Enter number: ";
    std::cin >> num;
    if (num > 0)
        std::cout << "> 0";
    else if (num < 0)
        std::cout << "< 0";
    else
        std::cout << "= 0";
}
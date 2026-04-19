#include <iostream>
#include <cmath>

int main()
{
    //Task1 - Простое число
    int number{ 0 };
    std::cout << "Enter your number: ";
    std::cin >> number;
    bool isPrime{ true };
    if (number < 2)
    {
        std::cout << "Entered number is less than 2\n";
    }
    else
    {
        for (int i{ 2 }; i <= sqrt(number);i++)
            if (number % i == 0)
            {
                isPrime = false;
                break;
            }
        if (isPrime)
            std::cout << "Entered number is prime";
        else
            std::cout << "Entered number is not prime";
        std::cout << std::endl;
    }
    
    //Task2 - Разворот числа
    number = 123;
    int reversedNumber{ 0 };
    while (number > 0)
    {
        reversedNumber *= 10;
        reversedNumber += number % 10;
        number /= 10;
    }
    std::cout << "Reversed number - " << reversedNumber << std::endl;

    //Task3 - Количество цифр
    number = 1234;
    int DigitAmount{ 0 };
    while (number > 0)
    {
        DigitAmount++;
        number /= 10;
    }
    std::cout << "Amount of digits - " << DigitAmount << std::endl;

    //Problem - Угадай число
    srand(time(0));
    int TargetNumber{ rand() % 101 };
    int EnteredNumber;

    std::cout << "A number between 0 and 100 has been chosen. Try to guess it\n";
    while (true)
    {
        std::cout << "Enter your number: ";
        std::cin >> EnteredNumber;

        if (EnteredNumber > 100 || EnteredNumber < 0)
        {
            std::cout << "Entered number is incorrect\n";
            continue;
        }

        if (EnteredNumber == TargetNumber)
        {
            std::cout << "You guessed it right!";
            break;
        }
        else if (EnteredNumber < TargetNumber)
            std::cout << "Entered number is less than the chosen one\n";
        else if (EnteredNumber > TargetNumber)
            std::cout << "Entered number is greater than the chosen one\n";
    }
}
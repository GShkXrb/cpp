#include <iostream>
#include <limits>

double add(double, double);
double subtract(double, double);
double multiply(double, double);
double divide(double, double);

int main()
{
    double FirstOperand = 0;
    double SecondOperand = 0;
    int Operator = 0;

    std::cout << "Operation list:\n1 - '+'\n2 - '-'\n3 - '*'\n4 - '/'\n0 - Exit\n";

    std::cout << "Enter first operand: ";
    std::cin >> FirstOperand;
    if (std::cin.fail())
    {
        std::cout << "Error, invalid input";
        return 0;
    }

    std::cout << "Enter second operand: ";
    std::cin >> SecondOperand;
    if (std::cin.fail())
    {
        std::cout << "Error, invalid input";
        return 0;
    }

    std::cout << "Enter operation code: ";
    std::cin >> Operator;
    if (std::cin.fail())
    {
        std::cout << "Error, invalid input";
        return 0;
    }

    std::cout << "Result: ";

    switch (Operator)
    {
    case 1:
        std::cout << add(FirstOperand, SecondOperand);
        break;
    case 2:
        std::cout << subtract(FirstOperand, SecondOperand);
        break;
    case 3:
        std::cout << multiply(FirstOperand, SecondOperand);
        break;
    case 4:
        std::cout << divide(FirstOperand, SecondOperand);
        break;
    }

    return 0;
}

double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

double divide(double a, double b)
{
    if (b == 0)
    {
        std::cout << "Error, division by 0\n";
        return 0;
    }
    return a / b;
}
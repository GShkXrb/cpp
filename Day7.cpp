#include <iostream>

double add(double, double);
double substract(double, double);
double multiply(double, double);
double divise(double, double);

int main()
{
    double result{ 0 };

    //Массив указателей на функции
    double (*OperationList[4])(double, double) = {add, substract, multiply, divise};
    
    std::cout << "Command List:\n1 - '+'\n2 - '-'\n3 - '*'\n4 - '/'\n0 - Exit\n";

    int EnteredCommand;
    double SecondOperand;
    while(true)
    {
        std::cout << "Enter command: ";
        std::cin >> EnteredCommand;

        if (EnteredCommand == 0)
            break;

        if (EnteredCommand < 1 || EnteredCommand > 4)
        {
            std::cout << "Invalid command\n";
            continue;
        }

        std::cout << "Enter 2nd operand: ";
        std::cin >> SecondOperand;

        result = OperationList[EnteredCommand - 1](result, SecondOperand);

        std::cout << "Result: " << result << "\n";
    }
}

double add(double res, double num)
{
    return(res + num);
}
double substract(double res, double num)
{
    return(res - num);
}
double multiply(double res, double num)
{
    return(res * num);
}
double divise(double res, double num)
{
    if (num == 0)
    {
        std::cout << "Division by 0! Operation Cancelled" << "\n";
        return(res);
    }
    return(res / num);
}
#include <iostream>

int sum(int a, int b)
{
    return(a + b);
}

int max(int, int);

int fact(int a)
{
    if (a == 0)
        return 1;
    return a * fact(a - 1);
}

int GetRandNum()
{
    srand(time(0));
    return(rand() % 101);
}

int GetUserNum()
{
    int Num{ 0 };
    std::cout << "Enter your number: ";
    std::cin >> Num;
    return(Num);
}

bool CheckEnteredNumber(int Num)
{
    if (Num > 100 || Num < 0)
    {
        std::cout << "Entered number is incorrect\n";
        return(true);
    }
    return(false);
}

bool CompareNumber(int TargetNumber, int EnteredNumber)
{
    if (EnteredNumber == TargetNumber)
    {
        std::cout << "You guessed it right!";
        return(true);
    }
    else if (EnteredNumber < TargetNumber)
    {
        std::cout << "Entered number is less than the chosen one\n";
        return(false);
    }
    else if (EnteredNumber > TargetNumber)
    {
        std::cout << "Entered number is greater than the chosen one\n";
        return(false);
    }
}

int main()
{
    //Task 1
    std::cout << sum(1, 2);
    std::cout << std::endl;

    //Task2
    std::cout << max(1, 3);
    std::cout << std::endl;

    //Task3
    std::cout << fact(4);
    std::cout << std::endl;

    //Problem
    int TargetNumber{ GetRandNum() };
    while (true)
    {
        int EnteredNumber{ GetUserNum() };
        if (CheckEnteredNumber(EnteredNumber))
            continue;
        if (CompareNumber(TargetNumber, EnteredNumber))
            break;
    }
}

int max(int a, int b)
{
    if (a >= b)
        return(a);
    else
        return(b);
}
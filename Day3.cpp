#include <iostream>

int main()
{
    //Task1
    int n = 10;
    for (int i = 1; i < n; i++)
        std::cout << i;
    std::cout << std::endl;

    //Task2
    int sum = 0;
    std::cout << "Enter your numbers. Enter 0 to stop." << std::endl;
    int num{ 0 };
    while (true)
    {
        std::cin >> num;
        if (num == 0)
        {
            std::cout << "Sum of entered numbers: " << sum;
            break;
        }
        sum += num;
    }
    std::cout << std::endl;

    //Task3
    int factorial{ 1 };
    int N{ 5 }; // число, факториал которого ищем
    for (int i{ 1 }; i <= N; i++)
        factorial *= i;
    std::cout << "Resulting factorial: " << factorial << std::endl;

    //Problem
    std::cout << "Таблица умножения: " << std::endl;
    for (int i{ 1 }; i <= 10; i++)
    {
        for (int j{ 1 }; j <= 10; j++)
        {
            std::cout << i * j << '\t';
            if (j == 10)
                std::cout << std::endl;
        }
    }
}
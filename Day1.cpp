#include <iostream>

int main()
{
	//Task1
	std::cout << "Hello World" << std::endl;

	//Task2
	std::string name;
	std::cout << "Enter your name: ";
	std::cin >> name;
	std::cout << "Your name is " << name << std::endl;

	//Task3
	//То же самое, что и во втором, только с числом? или я что не понял?

	//Task4 
	int a, b;
	std::cout << "Enter num a: ";
	std::cin >> a;
	std::cout << "Enter num b: ";
	std::cin >> b;
	std::cout << "Sum is " << a + b << std::endl;

	//Problem
	std::cout << "Enter your name: ";
	std::cin >> name;
	std::cout << "Enter your age: ";
	std::cin >> a;
	std::cout << "Hi, " << name << ", in 5 years u'll be " << a + 5;
}
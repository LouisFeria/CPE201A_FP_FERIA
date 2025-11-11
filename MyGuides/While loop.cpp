#include <iostream>

int main()
{
	int a = 0;
	std::cout << "Insert a Number: ";
	std::cin >> a;
	
	if (a > 5){
		std::cout << "The value is greater than 5.\n";
	}
	else if (a == 5){
		std::cout << "The value is equal to 5.\n";
	}
	else {
		std::cout << "The Value is less than 5.\n";
    }
	
	return 0;
}

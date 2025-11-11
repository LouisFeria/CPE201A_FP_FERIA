#include <iostream>

int main ()
{
	int a = 0;
	
	do{
		std::cout << "Insert a Number: ";
		std::cin >> a;
	}
	while (a != 5);
	
	return 0;
}

#include <iostream>

int main()
{
	int a = 0;
	std::cout << "Insert a number: \n";
	std::cin >> a;
	
	switch (a){
		case 1:
			std::cout << "The value is 1\n";
			break;
		case 2:
			std::cout << "The values is 2\n";
			break;
		default:
			std::cout << "The value is not 1 or 2";
			break;	
	}
		
	return 0;
}

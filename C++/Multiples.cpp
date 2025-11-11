#include <iostream>
// Checking if the entered integer is a multiple of a number
int multiple(int integer){
	int process = 0;
	if(integer < 0){
		integer *= -1;
		int counter[integer];
		for(int i = 1; i < integer + 1; i++){
			process = integer % i;
			if(process == 0){
				counter[i] = i;
				std::cout << "The entered integer is multiple of \033[1m" << -(counter[i]) << "\033[0m" << std::endl;
			}
		}
	}
	else if(integer == 0) {
		std::cout << "Unable to identify!!" << std::endl;
		return process;
	}
	else{
		int counter[integer];
		for(int i = 1; i < integer + 1; i++){
			process = integer % i;
			if(process == 0){
				counter[i] = i;
				std::cout << "The entered integer is multiple of \033[1m" << counter[i] << "\033[0m" << std::endl;
			}
		}
	}

	return process;
}	
// Main
int main(){
	int num;
	std::cout << "==========\033[1mMultiples Identifier\033[0m==========" << std::endl;
	// Loop 3 times for the display of output purposes
	for(int i = 0; i < 3; i++){
		std::cout << "Enter an integer: ";
		std::cin >> num;
		int result = multiple(num);
		std::cout << "-----------------------------------------" << std::endl;
	}
	std::cout << "=========================================";

	return 0;
}
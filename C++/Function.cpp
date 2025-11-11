#include <iostream>

// Function with no parameter and no return value
void greet(){
	std::cout << "Welcome to C++ Programming!" << std::endl;
}

// Function with parameters and a return value
// Add
int add(int side1, int side2){
	std::cout << "Area of a Rectangle" << std::endl;
	int sum = 0;
	sum = side1 + side2;
	
	return sum;
}
// Multiply
int product(int length, int height, int width){
	std::cout << "Area of a Square" << std::endl;
	int area = 0;
	area = length * height * width;
	
	return area;
}

int main(){
	// Calling the greet function
	greet();
	std::cout << std::endl;
	// Calling the addition function
	int result = add(4 ,5);
	std::cout << "Addition result: " << result << std::endl;
	// Calling the multiplication dunction
	std::cout << std::endl;
	int result1 = product(12, 6, 3);
	std::cout << "Multiplication result: " << result1 << std::endl;
}

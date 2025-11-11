#include <iostream>
// Declaration of funcitons
void greetUser(); // Inroduction for the program
int perimCompute(int, int); // Perimeter Computations

int main(){
    greetUser();

    int length, width, result;  
    std::cout << "Please input a Length: ";
    std::cin >> length;
    std::cout << "Please input a Width: ";
    std::cin >> width;

    result = perimCompute(length, width);
    std::cout << "The perimeter is: " << result;    

    return 0;
}
// Function Definitions
int perimCompute(int length, int width){
    int perimeter = 2 * (length + width);
    return perimeter;
}
void greetUser(){
    std::cout << "Hello, Welcome to perimeter computation!!" << std::endl;
}
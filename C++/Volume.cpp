#include <iostream>
#include <iomanip>
#include <cmath>

float volCube(float Side);
int main() {
    std::cout << std::fixed << std::setprecision(2);
    float side;
    std::cout << "----------------Volume Calculator(Cube)----------------" << std::endl;
    std::cout << "Input a value: ";
    std::cin >> side;
    float result = volCube(side); 
    std::cout << "The volume of the cube with the side of " << side << " is " << result;

    return 0; 
}
float volCube(float Side){
    float vol = pow(Side, 3);
    return vol;
}

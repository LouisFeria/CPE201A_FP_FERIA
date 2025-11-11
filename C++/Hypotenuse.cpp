#include <iostream>
#include <iomanip>
#include <cmath>

double hypotenuse(double x, double y);
int main(){
    double x, y;
    std::cout << "---------------Hypotenuse Calculator---------------" << std::endl;
    std::cout << "Enter the 2 sides(or legs) of a right triangle" << std::endl;
    std::cout << "Input x: ";
    std::cin >> x;
    std::cout << "Input y: ";
    std::cin >> y;

    double result = hypotenuse(x, y);
    std::cout << "The hypotenuse of that right triangle is " << result;

    return 0;
}
double hypotenuse(double x, double y){
    double hypo = hypot(x,y);
    return hypo;
}
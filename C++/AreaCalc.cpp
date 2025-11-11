#include <iostream>
#include <cmath>

int main()
{
    float circle, rectangle, triangle, square, A;
    int select = 0;

    std::cout << "AREA CALCULATOR" << std::endl;
    std::cout << "(1) Area of a Circle\n(2) Area of a Rectangle" << std::endl;
    std::cout << "(3) Area of a Triangle\n(4) Area of a Square" << std::endl;

    while (select != -1){
        std::cout << std::endl;
        std::cout << "What area would you like to calculate(input -1 to end): ";
        std::cin >> select;
        std::cout << std::endl;

            if (select == 1){
                float r;
                float pi = 3.14159265359;
                std::cout << "Area of a Circle" << std::endl;
                std::cout << "Input the radius: ";
                std::cin >> r;
                A = pi * pow(r,2);
                std::cout << "The area of this circle with a radius of " << r << " is " << A << std::endl;
            }
            else if (select == 2){
                float L, W;
                std::cout << "Area of a Rectangle" << std::endl;
                std::cout << "Input its Length: ";
                std::cin >> L;
                std::cout << "Input its Width: ";
                std::cin >> W;
                A = L * W;
                std::cout << "The area of this rectangle with a Length of " << L << " and Width of " << W << " is " << A << std::endl;
            }
            else if (select == 3){
                float B, H, BH;
                std::cout << "Area of a Triangle" << std::endl;
                std::cout << "Input its Base: ";
                std::cin >> B;
                std::cout << "Input its Height: ";
                std::cin >> H;
                BH = B * H;
                A = BH / 2;
                std::cout << "The area of this triangle with a Base of " << B << " and Height of " << H << " is " << A << std::endl;
            }
            else if (select == 4){
                float S;
                std::cout << "Area of a Square" << std::endl;
                std::cout << "Input its Side: ";
                std::cin >> S;
                A = pow(S,2);
                std::cout << "The area of this square with a Side of " << S << " is " << A << std::endl;
            }
    }
    return 0;
}
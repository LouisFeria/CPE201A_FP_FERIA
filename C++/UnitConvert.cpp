#include <iostream>
#include <iomanip>

int main()
{
    float cm, inch, feet, meter;
    int select = 0;

    std::cout << "UNIT CONVERSION CALCULATOR" << std::endl;
    std::cout << "(1) Centimeter to Inches\n(2) Inches to Centimeter" << std::endl;
    std::cout << "(3) Feet to Meter\n(4) Meter to Feet" << std::endl;
    
    while (select != -1){
        std::cout << std::endl;
        std::cout << "What kind of conversion you want(input -1 to end): ";
        std::cin >> select;
        std::cout << std::endl;

            if (select == 1){
                std::cout << "Centimeter to Inches" << std::endl;
                std::cout << "Input the value: ";
                std::cin >> cm;
                inch = 0.393701;
                inch = cm * inch;
                std::cout << cm << " cm is equal to " << inch << std:: fixed << std::setprecision(6) << " in" << std::endl;
            }
            else if (select == 2){
                std::cout << "Inches to Centimeter" << std::endl;
                std::cout << "Input the value: ";
                std::cin >> inch;
                cm = 2.54;
                cm = inch * cm;
                std::cout << std::fixed << std::setprecision(2) << inch << " in is equal to " << cm << " cm" << std::endl;
            }
            else if (select == 3){
                std::cout << "Feet to Meter" << std::endl;
                std::cout << "Input the value: ";
                std::cin >> feet;
                meter = 0.3048;
                meter = feet * meter;
                std::cout << feet << " ft is equal to " << std::fixed << std::setprecision(4) << meter << " m" << std::endl;
            }
            else if (select == 4){
                std::cout << "Meter to Feet" << std::endl;
                std::cout << "Input the value: ";
                std::cin >> meter;
                feet = 3.28084;
                feet = meter * feet;
                std::cout << meter << " m is equal to " << std::fixed << std::setprecision(5) << feet << " ft" << std::endl;
            }
        }
    return 0;
}
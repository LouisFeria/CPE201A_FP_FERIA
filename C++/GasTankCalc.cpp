#include <iostream>
#include <iomanip>

int main ()
{ 
    float gallon, mile;
    float MperG[99];
    float overall = 0;
    int counter = 1;
    int tank, i = 0;    
    
    std::cout << "GAS TANK MILEAGE CALCULATOR" << std::endl;
    while (tank != -1){
        std::cout << "Enter the tank number(input -1 to end): ";
        std::cin >> tank;
        
        if (tank != -1){
            std::cout << "Enter the Gallons Used: ";
            std::cin >> gallon;

            std::cout << "Enter the Miles Driven: ";
            std::cin >> mile;
            
            MperG[counter - 1] = mile / gallon;
            std::cout << std::fixed << std::setprecision(6) << "The Miles per Gallon for this tank was " << MperG[counter - 1];
            std::cout << std::endl;
        ++counter;  
        }
    }
    while (i < counter){
        overall = overall + MperG[i];
        i++;
    }
    overall = overall / counter;
    std::cout << std::fixed << std::setprecision(6) << "The Overall average Miles per Gallon was " << overall;
    return 0;
} 
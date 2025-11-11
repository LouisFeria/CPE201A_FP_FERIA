#include <iostream>
#include <iomanip>

int main(){
    float Math, Physics, Eng, Bio, Fil, Ave = 0;

    std::cout << "\n   --===GRADE CALCULATOR===--" << std::endl;
    std::cout << "Enter your grade in Mathematics: ";
    std::cin >> Math;
    std::cout << "Enter your grade in Physics: ";
    std::cin >> Physics;
    std::cout << "Enter your grade in English: ";
    std::cin >> Eng;
    std::cout << "Enter your grade in Biology: ";
    std::cin >> Bio;
    std::cout << "Enter your grade in Filipino: ";
    std::cin >> Fil;

    Ave = Math + Physics + Eng + Bio + Fil;
    Ave /= 5;

    std::cout << "\n-------------------------------------" << std::endl;
    std::cout << "Mathematics" << std::setw(3) << ": " << Math << std::endl;
    std::cout << "Physics" << std::setw(7) << ": " << Physics << std::endl;
    std::cout << "English" << std::setw(7) << ": " << Eng << std::endl;
    std::cout << "Biology" << std::setw(7) << ": " << Bio << std::endl;
    std::cout << "Filipino" << std::setw(6) << ": " << Fil << std::endl << std::endl;

    switch ((int)Ave / 10){
        case 9:
            std::cout << "Your Average is: " << Ave << "%";
            std::cout << "Grade Level: A";
        break;
        case 8:
            std::cout << "Your Average is: " << Ave << "%" << std::endl;
            std::cout << "Grade Level: B";
        break;
        case 7:
            std::cout << "Your Average is: " << Ave << "%" << std::endl;
            std::cout << "Grade Level: C";
        break;
        case 6:
            std::cout << "Your Average is: " << Ave << "%" << std::endl;
            std::cout << "Grade Level: D";
        break;
        case 5:
            std::cout << "Your Average is: " << Ave << "%" << std::endl;
            std::cout << "Grade Level: E";
        break;
        case 4:
            std::cout << "Your Average is: " << Ave << "%" << std::endl;
            std::cout << "Grade Level: E";
        break;
        default:
            std::cout << "Your Average is: " << Ave << "%" << std::endl;
            std::cout << "Grade Level: F";
        break;
    }
    std::cout << "\n-------------------------------------\n" << std::endl;

    return 0;
}
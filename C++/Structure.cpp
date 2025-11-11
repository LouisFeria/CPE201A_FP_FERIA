#include <iostream>

struct personalInfo{
	std::string name;
	int age;
	std::string address;
	std::string bday;
	float weight;
	int height;
	bool relationStat;
};

int main(){
	personalInfo student1;
	student1.name = "Louis Andrei M. Feria";
	student1.age = 18;
	student1.address = "Montalban";
	student1.bday = "2006-12-07";
	student1.weight = 107.23;
	student1.height = 162;
	student1.relationStat = false;
	//Print the info of "student1"
	std::cout << "\033[1mStudent No.1 Info\033[0m" << std:: endl;
	std::cout << "Name: " << student1.name << std::endl;
	std::cout << "Age: " << student1.age << std::endl;
	std::cout << "Address: " << student1.address << std::endl;
	std::cout << "Birthday: " << student1.bday << std::endl;
	std::cout << "Weight: " << student1.weight << " kg" << std::endl;
	std::cout << "Height: " << student1.height << " cm" << std::endl;
	std::cout << "In a relationship: " << student1.relationStat << std::endl;
	
	std::cout << std::endl;
	
	std::cout << "\033[1mStudent No.2 Info\033[0m" << std::endl;
	personalInfo student2 = {"Louis Andrei M. Feria", 18, "Montalban", "2006-12-07", 107.23, 162, false};
	//Print the info of "student2"
	std::cout << "Name: " << student2.name << std::endl;
	std::cout << "Age: " << student2.age << std::endl;
	std::cout << "Address: " << student2.address << std::endl;
	std::cout << "Birthday: " << student2.bday << std::endl;
	std::cout << "Weight: " << student2.weight << " kg" << std::endl;
	std::cout << "Height: " << student2.height << " cm" << std::endl;
	std::cout << "In a relationship: " << student2.relationStat << std::endl;
	
	return 0;
}



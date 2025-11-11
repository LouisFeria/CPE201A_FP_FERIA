#include <iostream>

int main()
{
	int accNum = 0;
	float startBal, charges, credits, credLim, finalBal;
	
	std::cout << "CREDIT LIMIT CHECKER" << std::endl;
	while (accNum != -1){
		std::cout << "Enter your Account Number(input -1 to end): ";
		std::cin >> accNum; 
		
        if (accNum != -1){
		    std::cout << "Enter your Beginning Balance: ";
		    std::cin >> startBal;
		
		    std::cout << "Enter the total Charges: ";
		    std::cin >> charges;
		
		    std::cout << "Enter the total Credits: ";
		    std::cin >> credits;
		
		    std::cout << "Enter the Credit Limit of your account: ";
		    std::cin >> credLim;
		    std::cout << std::endl;
        
		    finalBal = startBal + charges - credits;
		    if (finalBal > credLim){
			std::cout << "Account Number: " << accNum << std::endl;
			std::cout << "Credit Limit: " << credLim << std::endl;
			std::cout << "Your New Balance: " << finalBal << std::endl;
			std::cout << "CREDIT LIMIT EXCEEDED." << std::endl;
			std::cout << std::endl;
		    }
	    }	
    }
	return 0;
}
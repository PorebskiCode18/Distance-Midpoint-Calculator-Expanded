#include <iostream>
#include <limits>
#include <cmath>
#include <cctype>
#include "PointLib.h"

using namespace std;

void openingMessage(){
    printMessage("Welcome to the 2D point calculator!!!");
}
void closingMessage(){
    printMessage("Thank you!! for using the Point To Point "
        "calculator!");
	printMessage("Have a great day!");
}

int main() {
    bool UserContinue = true;
    char MenuOption = ' ';
    string complaintLvl = "WARNING";
    openingMessage();
    while (UserContinue){
        MenuOption = ' ';
        printMessage("2D Point Calculations Menu \n");
        printMessage("1) Perform Point Calculations");
        printMessage("2) Set Notation complaint Level [" 
                    + complaintLvl + "]");
        printMessage("3) Quit ");

        cin >> ws >> MenuOption;
        if (MenuOption == '1' || toupper(MenuOption) == 'P'){
            PointCalculation(complaintLvl);
        }
        else if  (MenuOption == '2' || toupper(MenuOption) == 'S' 
        || toupper(MenuOption) == 'N' || toupper(MenuOption) == 'L' ){
            if (complaintLvl == "WARNING"){
                complaintLvl = "ERROR";
            }else{
                complaintLvl = "WARNING";
            }
        }
        else if (MenuOption == '3' || toupper(MenuOption) == 'Q') {
            UserContinue = false;
        }
        else{
            printMessage("Enter a proper input (1,2,3)");
        }
        
        
    }
    
	closingMessage();
	return 0;
}



	
	
	
	
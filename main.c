#include <stdio.h>

// Function Declarations
int startingScreen();
int customerPanel();
int adminPanel();

// Global variable declarations
int loginAttempt = 1;

// ----- MAIN FUNCTION STARTS HERE ------
int main(){
    startingScreen();    
    return 0;
}
// ----- MAIN FUNCTION ENDS HERE -----

// ----- STARTING SCREEN FUNTION STARTS HERE -----
int startingScreen(){

    int user;
    
    printf("------LOGIN PORTAL------\n1.Customer \n2.Admin \n3.Quit \nEnter the choice(enter number): ");
    scanf("%d",&user);
    
    if(user == 1){
        customerPanel();
    }
    else if(user == 2){
        adminPanel();
    }
    else if(user == 3){
        printf("\n------PROGRAM TERMINATED------\n");
        return 0;
    }
    else{
        printf("------ERROR!------\nUser not available, pick again\n\n");
        if(loginAttemps < 5){
            loginAttempt++;
            startingScreen();    
        }
        else{
            printf("------MAXIMUM ATTEMPTS REACHED------\n");
            printf("------PROGRAM TERMINATED-------");
            return 0;
        }
    }
}
// ------- STARTING SCREEN FUNCTION ENDS HERE

// ----- CUSTOMER PANEL FUNTION STARTS HERE -----
int customerPanel(){
    return 0;
}
// ----- CUSTOMER PANEL FUNTION ENDS HERE -----

// ----- ADMIN PANEL FUNTION STARTS HERE -----
int adminPanel(){
    return 0;
}
// ----- ADMIN PANEL FUNTION ENDS HERE ----------

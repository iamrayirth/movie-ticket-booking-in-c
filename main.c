#include <stdio.h>

// Function Declarations

// ====== Main Menu Functions =======
int loginPortal();
int customerPanel();
int adminPanel();

// ====== Admin Panel Functions ======
int addMovie();
int viewMovie();


// ===== Customer Panel Functions =====
int bookMovie();


// Global Variable Declarations

// ===== Login Attempts Counter ======
int loginAttempt = 1;
int adminAttempt = 1;
int customerAttempt = 1;



// ====== MAIN FUNCTION STARTS HERE ======
int main(){
    loginPortal();    
    return 0;
}
// ====== MAIN FUNCTION ENDS HERE ======





// ====== STARTING SCREEN FUNTION STARTS HERE ======
int loginPortal(){

    int userChoice;
    
    printf("------LOGIN PORTAL------\n1.Customer \n2.Admin \n3.Quit \nEnter the choice(enter number): ");
    scanf("%d",&userChoice);
    
    if(userChoice == 1){
        customerPanel();
    }
    else if(userChoice == 2){
        adminPanel();
    }
    else if(userChoice == 3){
        printf("\n------PROGRAM TERMINATED------\n");
        return 0;
    }
    else{
        printf("------ERROR!------\nUser not available, pick again\n\n");
        if(loginAttempt < 5){
            loginAttempt++;
            printf("\n\n");
            loginPortal();    
        }
        else{
            printf("------MAXIMUM ATTEMPTS REACHED------\n");
            printf("------PROGRAM TERMINATED-------");
            return 0;
        }
    }

    return 0;
}
// ------- STARTING SCREEN FUNCTION ENDS HERE







// ----- CUSTOMER PANEL FUNTION STARTS HERE -----
int customerPanel(){
    int customerChoice;

    printf("\n\n------CUSTOMER PORTRAL------\n1.View Available Movies \n2.Book Movie \n3.Back to Login Portal\nEnter the choice(enter number): ");
    scanf("%d", &customerChoice);

    if(customerChoice == 1){
        viewMovie();
    }
    else if (customerChoice == 2){
        bookMovie();
    }
    else if (customerChoice == 3){
        printf("\n\n");
        loginPortal();
    }
    else {
        printf("------ERROR!------\nInvalid Choice, pick again\n\n");
        if(customerAttempt < 5){
            customerAttempt++;
            customerPanel();
        }
        else {
            printf("------MAXIMUM ATTEMPTS REACHED------\n");
            printf("------PROGRAM TERMINATED-------");
            return 0;
        }
    }
    return 0;
}
// ----- CUSTOMER PANEL FUNTION ENDS HERE -----





// ----- ADMIN PANEL FUNTION STARTS HERE -----
int adminPanel(){
    int adminChoice;
    
    printf("\n\n------ADMIN PORTAL------\n1.Add Movies \n2.View Existing Movies \n3.Back to Login Portal\nEnter the choice(enter number): ");
    scanf("%d", &adminChoice);

    if(adminChoice == 1){
        addMovie();
    }
    else if (adminChoice == 2){
        viewMovie();
    }
    else if (adminChoice == 3){
        printf("\n\n");
        loginPortal();
    }
    else{
        printf("------ERROR!------\nInvalid Choice, pick again\n\n");
        if(adminAttempt < 5){
            adminAttempt++;
            adminPanel();
        }
        else{
            printf("------MAXIMUM ATTEMPTS REACHED------\n");
            printf("------PROGRAM TERMINATED-------");
            return 0;
        }
    }
    
    return 0;
}
// ----- ADMIN PANEL FUNTION ENDS HERE ----------





// ------ ADMIN PANEL -> ADD MOVIE FUNCTION STARTS HERE ------
int addMovie(){
    return 0;
}
// ------ ADMIN PANEL -> ADD MOVIE FUNCTION ENDS HERE ------






// ------ ADMIN PANEL/CUSTOMER PANEL -> VIEW MOVIE FUNCTION STARTS HERE ------
int viewMovie(){
    return 0;
}
// ------ ADMIN PANEL/CUSTOMER PANEL -> VIEW MOVIE FUNCTION ENDS HERE ------





// ------ CUSTOMER PANEL -> BOOK MOVIE FUNCTION STARTS HERE ------
int bookMovie(){
    return 0;
}
// ------ CUSTOMER PANEL -> BOOK MOVIE FUNCTION ENDS HERE ------

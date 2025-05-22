/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 25, 2025, 11:58 AM
 * Purpose: Calculate and display salary
 *          doubling daily in dollars.
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip> //formatting
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    short int days;
    //unsigned int pennies
    int pennies = 1, // Salary starts at 1 penny
        sum   = 0; // Total earnings
    float   pay;  // Final pay to display
    //Initialize or input i.e. set variable values
    do { // loop
        cin >> days;
        if (days < 1)
            cout << "Days must be 1 or greater" << endl;
    } while (days < 1);
    //Map inputs -> outputs
    
    for (int i=0; i<days; i++){
        sum+=pennies;
        pennies*=2;
    }
    //Display the outputs
    cout << fixed << setprecision(2) << showpoint;
    cout << "Pay = $" << (sum /100.0);

    //Exit stage right or left!
    return 0;
}


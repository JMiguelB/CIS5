/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 9, 2025, 11:41 PM
 * Purpose: Calculate a Pay Increase retroactive for 6 months.
 */

//System Libraries
#include <iostream>
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants
//Only use Scientific Values like PI, Speed of Light, etc...
//Conversion between units
const float PERCENT=1e2f; // Conversion to a %
const float PAYINCR=7.6f/PERCENT; //7.6% pay increase retroactive for 6 months
const float ANNUAL=12.0f;// A year

//Function Prototypes

int main(int argv,char **argc){
    //Random Seeds are set for the random number generator
	
    //Declare Variables
    float olansal,//Old Annual Salary
          retro,// Retroactive pay
          nansal, // New Annual Salary
          nmosal; // New Monthly Salary
          
    //Initialize Values
    cout << "Input previous annual salary." << endl;
    cin >> olansal;
    //Map the Inputs to Outputs - Process
    retro= (olansal*PAYINCR) /2; //retroactive period is 6 months
    nansal= olansal + (olansal*PAYINCR); // New Annual salary
    nmosal=nansal/ANNUAL; // New Monthly Salary
    //Display and output the results
    cout << fixed << setprecision(2);
    cout << "Retroactive pay    = $" << setw(7) << retro << endl;
    cout << "New annual salary  = $" << nansal << endl;
    cout << "New monthly salary = $" << setw(7) << nmosal;
    //Exit the program
    return 0;
}
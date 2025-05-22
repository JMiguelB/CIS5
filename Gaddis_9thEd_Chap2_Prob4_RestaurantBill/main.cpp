/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on February 24, 2025, 11:46 PM
 * Purpose: Computing the tax and tip on a restaurant bill
 */

//System Libraries
#include <iostream>  //Input Output Library
#include <iomanip>  // For setting decimal precision
using namespace std;

//User Libraries

//Global Constants not Variables
//Science, Math, Conversions, Dimensions
//conversion between units
const float PERCENT=1e2f;//Conversion to a %
//Function Prototypes

//Execution begins here at main
int main(int argc, char** argv) {
    //Set random number seed
    
    //Declare Variables
    float mcharge, //meal cost in $,
            tax, //Tax in $
            tips, //Tips in $
            total;//overall total in $
    const float TAXPCT = 6.75f / PERCENT; // Tax percentage
    const float TIPPCT = 20.0f / PERCENT; // Tip percentage
    
    //Initialize Variables
    mcharge=8.867e1f; // Meal cost in dollars  
    //Map/Process the Inputs -> Outputs
    tax=mcharge*TAXPCT; // Tax Calculation in $ 
    tips=(mcharge+tax)*TIPPCT; // Tip is 20% of meal + tax
    total=mcharge+tax+tips; // Total bill
    //Display Inputs/Outputs
    cout << fixed << setprecision(2);
    cout << "Meal cost= $" << mcharge <<endl;
    cout << "Tax amount= $" << tax <<endl;
    cout << "Tips amount= $" << tips <<endl;
    cout << "Total bill= $" << total <<endl;
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}

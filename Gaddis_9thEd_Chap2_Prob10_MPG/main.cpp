/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on February 25, 2025, 12:34 AM
 * Purpose:   Calculates Miles per Gallon
 */

//System Libraries
#include <iostream>  //Input Output Library
using namespace std;

//User Libraries

//Global Constants not Variables
//Science, Math, Conversions, Dimensions

//Function Prototypes

//Execution begins here at main
int main(int argc, char** argv) {
    //Set random number seed
    
    //Declare Variables
    int gal, // Gallons of gas the car holds
        miles, // Total miles before refueling
        mpg;
    //Initialize Variables
    gal= 15;
    miles= 375; // Total miles before refueling
    //Map/Process the Inputs -> Outputs
    mpg= miles/gal; // Calculate Miles Per Gallon (MPG)
    //Display Inputs/Outputs
    cout << "Total Miles: " << miles << endl;
    cout << "Gallons of Gas: " << gal << endl;
    cout << "Miles per Gallon: " << mpg << " MPG" << endl;
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}

/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 3, 2025, 10:06 AM
 * Purpose:  Maximum of first 2 parameters then Maximum of 3 parameters
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    float num1, num2, num3;
    
    //Initialize or input i.e. set variable values
    cout << "Enter first number:" << endl <<endl;
    cin >> num1;
    cout << "Enter Second number:" << endl <<endl;
    cin >> num2;
    cout << "Enter third number:" << endl <<endl;
    cin >> num3;
    //Map inputs -> outputs
    float max1 = (num1>num2) ? num1 : num2; //Find max of first 2 numbers
    
    //Find max of all 3 numbers
    float max2;
    if (num1 > num2 && num1 > num3){
        max2 =num1;  // if num1 is the largest
    }
    else {
        if (num2 > num3)
            max2 = num2; // if num2 is the largest
        else
            max2 = num3; // if num3 is the largest

    }
    
    //Display the outputs
    cout << fixed << setprecision(1) << showpoint;
    cout << "Largest number from two parameter function:" <<endl;
    cout << max1 << endl;
    cout << endl;
    cout << "Largest number from three parameter function:" <<endl;
    cout << max2 << endl;
    
    //Exit stage right or left!
    return 0;
}


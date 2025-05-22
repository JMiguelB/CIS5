/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 25, 2025, 7:38 PM
 * Purpose: Find the largest and smallest numbers
 */

//System Libraries
#include <iostream>  //Input/Output Library
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    int min, max, value;
    //Initialize or input i.e. set variable values
    min=max=-99;
    value=0;
    //Map inputs -> outputs
    // loop
    while(value != -99){
        cin >> value;
        if (value != -99){
            if (min == -99 || value < min)
                min=value;
            if (max == -99 || value > max)
                max=value;
        }
    }
    
    //Display the outputs
    cout << "Smallest number in the series is " << min << endl;
    cout << "Largest  number in the series is " << max;
    //Exit stage right or left!
    return 0;
}

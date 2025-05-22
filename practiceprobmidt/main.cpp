/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 10, 2025, 11:19 AM
 * Purpose:  Loop to get the sum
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
    int n;
    unsigned int sum =0;
    //Initialize or input i.e. set variable values
    cin >> n;
    //Map inputs -> outputs
    for (int i = 1; i <= n; i++)
        sum += i;
    
    //Display the outputs
    cout << "Sum = " << sum;
    //Exit stage right or left!
    return 0;
}


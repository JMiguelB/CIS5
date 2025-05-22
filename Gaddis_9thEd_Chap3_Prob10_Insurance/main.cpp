/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 9, 2025, 11:11 PM
 * Purpose: Insurance Calculation 
 *          Gaddis chap3 prob10
 */

//System Libraries
#include <iostream>
using namespace std;

//User Libraries

//Global Constants
//Only use Scientific Values like PI, Speed of Light, etc...
//Conversion between units
const float PERCENT=1e2f;// conversion to a %
const float REPCOST=80.0f/PERCENT;
//Function Prototypes

int main(int argv,char **argc){
    //Random Seeds are set for the random number generator
	
    //Declare Variables
    float prperty, insur;
    //Initialize Values
    cout << "Insurance Calculator" << endl;
    cin >> prperty; //property cost in dollars 
    //Map the Inputs to Outputs - Process
    insur=REPCOST*prperty; // min amount of insurance should buy for the property
    //Display and output the results
    cout << "How much is your house worth?" << endl;
    cout << "You need $" << insur << " of insurance." ;
    //Exit the program
    return 0;
}
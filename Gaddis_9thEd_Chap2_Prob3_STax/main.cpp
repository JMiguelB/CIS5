/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on February 24, 2025, 10:44 PM
 * Purpose:  Computing the total sales tax
 */

//System Libraries
#include <iostream>  //Input Output Library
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
    float stotal, stax, ctax, ttax;//subtotal, state tax, county tax, total tax
    const float STAXPCT=4.0f/PERCENT;// 4% state tax rate
    const float CTAXPCT=2.0f/PERCENT;// 2% county tax rate
    //Initialize Variables
    stotal=95; // Purchase price
    //Map/Process the Inputs -> Outputs
    stax=stotal*STAXPCT; // state sales tax
    ctax=stotal*CTAXPCT; // county sales tax
    ttax=stax+ctax;  // equation of total tax
    //Display Inputs/Outputs
    cout << "Total Sales Tax: $" << ttax <<endl;
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}

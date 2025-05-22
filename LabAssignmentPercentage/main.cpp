/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on February 25, 2025, 12:49 AM
 * Purpose:  Calculate Percentage of the Military
 */

//System Libraries
#include <iostream>  //Input Output Library
#include <iomanip>  // For formatting decimal precision
using namespace std;

//User Libraries

//Global Constants not Variables
//Science, Math, Conversions, Dimensions
//conversion between units
const float TRILION=1e12f;//Conversion to a Trillion
const float BILLION=1e9f;//Conversion to a Billion
const float PERCENT=1e2f;//Conversion to a %
//Function Prototypes

//Execution begins here at main
int main(int argc, char** argv) {
    //Set random number seed
    
    //Declare Variables
    float milBdgt,fedBdgt,mlPrcnt; //Military Budget
    //Initialize Variables
    milBdgt=842*BILLION;    //Military Budget = 842 Billion   
    fedBdgt=6.5*TRILION;    //Federal Budget  = 6.5 Trillion
    //Map/Process the Inputs -> Outputs
    mlPrcnt=(milBdgt/fedBdgt)*PERCENT;
    //Display Inputs/Outputs
    cout<<"Federal Budget               = $"<<fedBdgt/TRILION<<" Trillion"<<endl;
    cout<<"Military Budget              = $"<<milBdgt/BILLION<<" Billion"<<endl;
    cout << fixed << setprecision(2);
    cout<<"Military Percentage of Budget=  "<<mlPrcnt<<"%"<<endl;
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}

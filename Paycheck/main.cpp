 /*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 6, 2025, 11:49 AM
 * Purpose: 
 */

//System Libraries
#include <iostream>  //Input Output Library
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants not Variables
//Science, Math, Conversions, Dimensions

//Function Prototypes

//Execution begins here at main
int main(int argc, char** argv) {
    //Set random number seed
    
    //Declare Variables
    int   hrsWrkd, //Houars worked in hours
          payRate;
    float  payChk,
          oveTime=40;

    //Initialize Variables
    
    cout<< "This program calculates the gross paycheck." << endl;
    cout<<"Input the pay rate in $'s/hr and the number of hours."<<endl;
    cin>>payRate>>hrsWrkd;
    
    //Map/Process the Inputs -> Outputs
    payChk = hrsWrkd<oveTime? //Boolean Test
             hrsWrkd*payRate: //If Test is true do this
             oveTime*payRate+(hrsWrkd-oveTime)*2*payRate;  //If Test is false do this
    //Display Inputs/Outputs
    cout<< fixed << setprecision(2) << showpoint;
    cout<<"Paycheck = $"<< setw(7)<< payChk;
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}
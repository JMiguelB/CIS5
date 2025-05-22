/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 10, 2025, 10:46 AM
 * Purpose: This is a template from which a copy of all code
         will begin
 */

//System Libraries
#include <iostream>
#include <cmath>
using namespace std;

//User Libraries

//Global Constants
//Only use Scientific Values like PI, Speed of Light, etc...
//Conversion between units
const float PI=4*atan(1);

//Function Prototypes

int main(int argv,char **argc){
    //Random Seeds are set for the random number generator
	
    //Declare Variables
    int seqLen;
    float piApprox, sign;
	
    //Initialize Values
    cout<<"Approcimate PI by inputting the sequence length"<<endl;
    cin>>seqLen;
    piApprox=1;
    sign=1.0f;
	
    //Map the Inputs to Outputs - Process
    for(int i=2,div=3;i<=seqLen;i++,div+=2){
        sign*=-1;
        piApprox+=(sign/div);
    }
    piApprox*=4;
    
    //Display and output the results
    cout<<"Pi Approxximate = "<<piApprox<<endl;
    cout<<"Pi Exact        = "<<PI<<endl;
	
    //Exit the program
    return 0;
}


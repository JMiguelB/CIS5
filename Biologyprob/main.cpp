/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 10, 2025, 10:34 AM
 Purpose: This is a template from which a copy of all code
         will begin
*/

//System Libraries
#include <iostream>
using namespace std;

//User Libraries

//Global Constants
//Only use Scientific Values like PI, Speed of Light, etc...
//Conversion between units

//Function Prototypes

int main(int argv,char **argc){
    //Random Seeds are set for the random number generator
	
    //Declare Variables
    int fn,fnm1,fnm2,nTerms;
    
    //Initialize Values
    fnm1=fnm2=1;
    cout<<"This progmram displays the crud output per day"<<endl;
    cout<<"How many terms in the sequence would you like to calc"<<endl;
    cin>>nTerms;
    
    cout<<10<<"lbs on Day"<<0<<endl;
    cout<<10<<"lbs on Day"<<5<<endl;
    //Map the Inputs to Outputs - Process
    for(int day=10,term=2;term<=nTerms;term++,day++){
        fn=fnm1+fnm2;
        fnm2=fnm1;
        fnm1=fn;
        cout<<10*fn<<"lbs on Day"<<day<<endl;
    }
    cout<<endl;
    //Display and output the results
	
    //Exit the program
    return 0;
}


/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 10, 2025, 10:12 AM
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
    cout<<"How many terms in the sequence would you like to calc"<<endl;
    cin>>nTerms;
    
    cout<<fnm2<<","<<fnm1;
    //Map the Inputs to Outputs - Process
    for(int term=2;term<=nTerms;term++){
        fn=fnm1+fnm2;
        fnm2=fnm1;
        fnm1=fn;
        cout<<" , "<<fn;
    }
    cout<<endl;
    //Display and output the results
	
    //Exit the program
    return 0;
}


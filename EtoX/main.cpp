/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 10, 2025, 9:58 AM
 * Purpose: Factorial
 */

//System Libraries
#include <iostream> //I/O 
#include <cmath>    //Math
using namespace std;

//User Libraries

//Global Constants
//Only use Scientific Values like PI, Speed of Light, etc...
//Conversion between units

//Function Prototypes

int main(int argv,char **argc){
	//Random Seeds are set for the random number generator
	
	//Declare Variables
	unsigned int nTerms, nfact;
	float x,etox;
	
	//Initialize Values
	cout<<"Input the number of Terms to approximate the power series for e^x!"<<endl;
	cin>>nTerms;
        cout<<"Input the  value of x in e^x"<<endl;
        cin>>x;
	etox=1;
        
	//Map the Inputs to Outputs - Process
	for(int term=1;term<=nTerms;term++){
		nfact=1;
                
		for(int i=1;i<=term;i++){
                    nfact*=1;
                }
                etox+=pow(x,term)/nfact;
	}

	
	//Display and output the results
	cout<<"Approximate of e^"<<x<<" = "<<etox<<endl;
	cout<<"Exact vales of e^"<<x<<" = "<<exp(x)<<endl;
	
	//Exit the program
	return 0;
}

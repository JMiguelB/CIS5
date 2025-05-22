/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 1, 2025, 10:11 AM
 * Purpose:  Creation of Template to be used for all
 *           future projects
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip> //Format
#include <cmath>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...
const int PERCENT=100;//percent conversion
//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
	float prin,    //Principle in $'s
	      intRate; //Interest Rate/yr
	unsigned char nYears;    //Number of years
	
	//Initialize Values
	prin=1.0e2f;//$100
	intRate=5;  //5 Percent
	nYears=50;  //50 years
	
	//Display Headings with the table
	cout<<fixed<<setprecision(2)<<showpoint;
	cout<<"Principle = $"<<prin<<endl;
	cout<<"Interest Rate = "<<intRate<<"%"<<endl;
	cout<<"Year #	Year	Savings BOY	Interest EOY"<<endl;

	
	//Map the Inputs to Outputs - Process
	intRate/=PERCENT;
	for(int yrNum=0,year=2025;yrNum<=nYears;yrNum++,year++){
		float interst=prin*intRate;
		cout<<setw(2)<<yrNum
			<<setw(10)<<year
			<<setw(12)<<prin
			<<setw(15)<<interst<<endl;
		prin+=interst;
	}
	
	//Display and output the results
	
	//Exit the program
	return 0;
}


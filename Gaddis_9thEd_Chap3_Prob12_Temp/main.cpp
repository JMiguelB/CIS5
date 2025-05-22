/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 6, 2025, 12:29 PM
 * Purpose: Temperature Conversion
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>   //Format Library
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    float fah,cel; // Fahrenheit and Celsius
    
    //Initialize or input i.e. set variable values
    cout<<"Temperature Converter"<<endl;
    cout<<"Input Degrees Fahrenheit"<<endl;
    cin>>cel;
    
    //Map inputs -> outputs
    fah=9.0f/5*cel+32; //formula converts Celsius to Fahrenheit
    
    //Display the outputs
    cout<<fixed<<setprecision(1)<<showpoint;
    cout<<cel<<" Degrees Fahrenheit = "<<fah<<" Degrees Centigrade";

    //Exit stage right or left!
    return 0;
}
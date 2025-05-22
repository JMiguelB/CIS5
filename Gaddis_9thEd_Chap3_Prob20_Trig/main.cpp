/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 6, 2025, 10:52 AM
 * Purpose:  Creation of Template to be used for all
 *           future projects
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>
#include <cmath>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...
const float PI=4*atan(1);//Pi for conversion
const float CNVDEGR=PI/180;//PI = 180 degrees
//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    int   deg; //Angke to degrees
    float rad; // Angle to radians
    //Initialize or input i.e. set variable values
    
    cout << "Calculate trig functions" << endl;
    cout << "Input the angle in degrees." << endl;
    cin >> deg;
    //Map inputs -> outputs
    rad=deg*CNVDEGR;
    //Display the outputs
    cout << fixed << setprecision(4);
    cout <<"sin("<<deg<<") = "<<sin(rad)<<endl;
    cout <<"cos("<<deg<<") = "<<cos(rad)<<endl;
    cout <<"tan("<<deg<<") = "<<tan(rad);
    //Exit stage right or left!
    return 0;
}
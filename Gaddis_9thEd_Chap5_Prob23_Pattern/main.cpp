/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 * Created on March 25, 2025, 8:03 PM
 * Purpose: Display a triangle pattern 
 *          that increases and then decreases
 */

//System Libraries
#include <iostream>  //Input/Output Library
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    int t;
    //Initialize or input i.e. set variable values
    cin>>t; 
    //Map inputs -> outputs
    for (int i = 0; i < t; i++){ //loop through rows
        for (int j= 0; j <= i; j++) //loop through columns
            cout<<"+";
            cout<<endl;
    }
    for (int i = t-1; i >= 0; i--){ //loop through rows
        for (int j= 0; j <= i; j++) //loop through columns
            cout<<"+";
        if(i != 0 )
            cout<<endl;
    }
    //Display the outputs

    //Exit stage right or left!
    return 0;
}


/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 25, 2025, 7:52 PM
 * Purpose: Display a square made of a specified character
 */

//System Libraries
#include <iostream>  //Input/Output Library
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    int size;
    char c; //character used to make the rectangle
    //Initialize or input i.e. set variable values
    c= 'X';
    cin >> size >> c;
    
    //Map inputs -> outputs
    
    //Display the outputs
    for (int i = 0; i < size-1; i++){ //loop through rows
        for (int j= 0; j < size; j++) //loop through columns
            cout<<c;
            cout<<endl;
    }
    for(int j = 0; j < size; j++) //loop through columns
        cout<<c;

    //Exit stage right or left!
    return 0;
}


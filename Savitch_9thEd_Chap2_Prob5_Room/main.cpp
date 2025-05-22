/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 10, 2025, 12:25 AM
 * Purpose: Determine if a meeting room is within legal capacity limits.
 */

//System Libraries
#include <iostream>
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants
//Only use Scientific Values like PI, Speed of Light, etc...
//Conversion between units

//Function Prototypes

int main(int argv,char **argc){
    //Random Seeds are set for the random number generator
	
    //Declare Variables
    string msg1, msg2, msg3;
    unsigned short maxcap, // maximum room capacity
            numofpp,// number of of people attending the meeting
            diff;
    //Initialize Values
    cout << "Input the maximum room capacity and the number of people" << endl;
    cin >> maxcap >> numofpp;
    //Map the Inputs to Outputs - Process
    diff = abs(numofpp - maxcap);
    
    msg1=maxcap<=numofpp? //Boolean Test
        "Meeting cannot be held.\n":
        "Meeting can be held.\n";
    msg2=maxcap<=numofpp? //Boolean Test
        "Reduce number of people by ":
        "Increase number of people by ";
    msg3=maxcap<=numofpp? //Boolean Test
        " to avoid fire violation.":
        " will be allowed without violation.";
    //Display and output the results
    cout << msg1 << msg2 << diff << msg3;
    
    //Exit the program
    return 0;
}

/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on February 20, 2025, 12:30 PM
 * Purpose:  Gaddis - Chapter 2 - Prob 2
 *          Find the sales for East coast Division, given the Company sales.
 */

//System Libraries
#include <iostream>  //Input Output Library
using namespace std;

//User Libraries

//Global Constants not Variables
//Science, Math, Conversions, Dimensions

//Function Prototypes

//Execution begins here at main
int main(int argc, char** argv) {
    //Set random number seed
    
    //Declare Variables
  float salesco, salesdv;   //Sales for company and division
    //Initialize Variables
  salesco = 8.6; //In millions
    //Map/Process the Inputs -> Outputs
  salesdv = salesco * 0.58;
    //Display Inputs/Outputs
  cout << "Sales for East Coast Division is " << salesdv
       << " million ";
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}
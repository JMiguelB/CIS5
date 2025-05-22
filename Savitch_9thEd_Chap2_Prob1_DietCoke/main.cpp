/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 11, 2025, 10:28 AM
 * Purpose: Calc of maximum cans of soda can be consumed
*/

//System Libraries
#include <iostream>
using namespace std;

//User Libraries

//Global Constants
//Only use Scientific Values like PI, Speed of Light, etc...
//Conversion between units
const float POUNDPP=1e2f;// Pound per person
const float CONVER=45359.2/POUNDPP;// conversion to grams per 100 pounds
//Function Prototypes

int main(int argv,char **argc){
    //Random Seeds are set for the random number generator
    
    //Declare Variables
    float desWt, // Weight in lbs
            masMous=35,// Mass of house grams 
            masSwM=5, // Mass of sweetener ingested by Mouse in grams
            masSoda=350, // Mass of the Soda Pop contents in grams 
            conSwSp=0.001f;// Concentration of the Sweetener in Soda Pop
    int   maxSd; // maximum soda can be consumed 
    //Initialize Values
    cout << "Program to calculate the limit of Soda Pop Consumption." << endl;
    cout << "Input the desired dieters weight in lbs." << endl; 
    cin >> desWt;
    //Map the Inputs to Outputs - Process
    maxSd=desWt*CONVER*masSwM/(masMous*masSoda*conSwSp);// formula to find max cans 
    //Display and output the results
    cout << "The maximum number of soda pop cans" << endl;
    cout << "which can be consumed is " << maxSd << " cans";
    //Exit the program
    return 0;
}
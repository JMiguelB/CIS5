/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on February 25, 2025, 12:16 AM
 * Purpose:  Template to be used for all
 *           future Hmwk, Labs, Exams, Projects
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
    float pmarg, cprice, profit, sellp;
    //Initialize Variables
    cprice= 14.95; // Cost price of the circuit board
    pmarg= .35; // 35% profit margin
    //Map/Process the Inputs -> Outputs
    profit = cprice * pmarg;
    sellp = cprice + profit;
    //Display Inputs/Outputs
    cout << "Cost Price: $" << cprice << endl;
    cout << "Profit (35%): $" << profit << endl;
    cout << "Selling Price: $" << sellp << endl;
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}

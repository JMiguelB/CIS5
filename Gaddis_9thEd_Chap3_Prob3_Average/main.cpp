/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 * Created on March 4, 2025, 12:08 PM
 * Purpose: Gadiis chapter 3 prob 3
 *          Calculating test average
*/

//System Libraries
#include <iostream> //Input Output Library
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants not Variables
//Science, Math, Conversions, Dimensions

//Function Prototypes

//Execution begins here at main
int main(int argc, char** argv) {
    //Set random number seed
    
    //Declare Variables
    float test1, test2, test3, test4, test5;
    float avg; // average of all the test
    //Initialize Variables
    
    //Map/Process the Inputs -> Outputs
    cout << "Input 5 numbers to average." << endl;
    cin >> test1;
    cin >> test2;
    cin >> test3;
    cin >> test4;
    cin >> test5;
    
    avg = (test1 + test2 + test3 + test4 + test5) / 5;
    //Display Inputs/Outputs
    cout << "The average = "
         << setprecision(1) << fixed << avg;
            
          
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}
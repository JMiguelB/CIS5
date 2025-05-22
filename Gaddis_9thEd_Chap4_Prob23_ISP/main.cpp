/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 20, 2025, 7:22 PM
 * Purpose: Internet service provider
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    int numHrs;
    float bill;
    char package;
    
    //Initialize or input i.e. set variable values
    cout << "ISP Bill" << endl;
    cout << "Input Package and Hours"<< endl;
    cin >> package >> numHrs;
    
    //Validation
    package = toupper(package);
    if (package < 'A' || package > 'C') { 
        cout << "You must enter A, B, or C!" << endl;
        return 1; //Error code 1
    }
    
    if (numHrs < 0 || numHrs > 744) {
        cout << "Hours must be between 0 and 744!" << endl;
        return 2; // Error code 2
    }
    
    //Map inputs -> outputs
    /*Package A: For $9.95 per month 10 hours of access are provided. 
    Additional hours are $2.00 per hour.
    Package B: For $14.95 per month 20 hours of access are provided. 
    Additional hours are $1.00 per hour.
    Package C: For $19.95 per month unlimited access is provided.
    */
    switch( package ) {
        case 'A':
             bill = 9.95;
             if ( numHrs > 10 )
                bill += 2.00 * (numHrs - 10);
                break;
                
        case 'B':
             bill = 14.95;
             if ( numHrs > 20 )
                bill += 1.00 * (numHrs - 20);
                break;
                
        case 'C':
             bill = 19.95;
                break;        
    }
    
    //Display the outputs
    cout << fixed << setprecision(2);
    cout << "Bill = $" << setw(6) << bill;
    //Exit stage right or left!
    return 0;
}
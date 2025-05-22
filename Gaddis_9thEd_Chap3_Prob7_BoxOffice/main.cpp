c/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 * Created on March 5, 2025, 9:56 PM
 * Purpose: Gadiis chapter 3 prob 7 
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes
const float ADTTK=1e1f;// Adult ticket cost in dollar
const float CHDTK=6e0f;// Adult ticket cost in dollar
const float PERCENT=1e2f;//Conversion to a %
const float THTPCT = 20.0f / PERCENT; // theater keeps 20% percentage
//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    float adtTk, //Adult ticket sold
          chdTk, //Child tickets sold
          grosPr, //Gross Box office Profit
          netPr,// Net Box office profit
          disPdd;// Amount paid to distributor
    float adt,//total ticket sold in dollars
          chd;//total ticket sold in 
    
    //Initialize or input i.e. set variable values
    adtTk=382e0f;//Adult ticket sold
    chdTk=127e0f; //Child tickets sold
    //Map inputs -> outputs
    adt=adtTk*ADTTK;
    chd=chdTk*CHDTK;
    grosPr=adt+chd;//Gross Box office Profit in dollars
    netPr=grosPr*THTPCT;// Net Box office profit in dollars
    disPdd=grosPr-netPr;// Amount paid to distributor in dollars
    //Display the outputs
    cout << fixed << setprecision(2); // Format output to 2 decimal places
    cout << "Movie Name: " << setw(30)<< "Wheels of Fury" << endl;
    cout << "Adult Tickets Sold: " << setw(18)<< adtTk << endl;
    cout << "Child Tickets Sold: " << setw(18)<< chdTk << endl;
    cout << "Gross Box Office Profit: $" << setw(12) << grosPr << endl;
    cout << "Net Box Office Profit:   $" << setw(12) << netPr << endl;
    cout << "Amount Paid to Distributor: $" << setw(9) << disPdd << endl;
    return 0;
}
/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 * Created on March 18, 2025, 12:26 PM
 * Purpose: Calc Bank Charges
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
    int nchecks;
    float balance,
          mthFee, //Monthly fee
          lowbFee, // Low balance fee
          chkFee, //Check fee
          newBal;// new balance
    //Initialize or input i.e. set variable values
    cout << "Monthly Bank Fees" << endl;
    cout << "Input Current Bank Balance and Number of Checks" << endl;
    cin >> balance >> nchecks;
    
    //Map inputs -> outputs
    // Error checks
    if (nchecks<0) { 
        cout << "Negative Checks!" << endl;
        return 1;
    }
    
    if (balance<0) {
        cout << "Your account is Overdrawn!" << endl;
        return 2;
    }
    
    // Monthly base fee
    mthFee=10.00; //Fixed amount ($10 / month)
    lowbFee=0; //Charge if balance is < $400; first, assume its 0.
    chkFee=0; // assume its 0
    
    // Low balance fee
    if (balance<400) 
      lowbFee=15.00;
    
    // Check fee calculation
         if (nchecks<20) //$.10 each for fewer than 20 checks
      chkFee=0.10 * nchecks;
    else if (nchecks<40) //$.08 each for 20–39 checks
      chkFee=0.08 * nchecks;
    else if (nchecks<60) //$.06 each for 40–59 checks
      chkFee=0.06 * nchecks;
    else                 //$.04 each for 60 or more checks
      chkFee=0.04 * nchecks;
    
    // Calculate new balance
    newBal = balance - mthFee - lowbFee - chkFee;
    
    //Display the outputs
    cout << fixed << setprecision(2);
    cout << left << setw(12) << "Balance" << "$" << right 
            << setw(9) << balance << endl; 
    cout << left << setw(12) << "Check Fee" << "$" << right 
            << setw(9) << chkFee << endl;
    cout << left << setw(12) << "Monthly Fee" << "$" << right 
            << setw(9) << mthFee << endl;
    cout << left << setw(12) << "Low Balance" << "$" << right 
            << setw(9) << lowbFee << endl;
    cout << left << setw(12) << "New Balance" << "$" << right 
            << setw(9) << newBal;
    //Exit stage right or left!
    return 0;
}
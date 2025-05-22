/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: J Miguel Belarmino
 * Created on April 21, 2025 AND 5:39 PM
 * Purpose:  Overtime
 */

//System Libraries Here
#include <iostream>
#include <iomanip>
using namespace std;

//User Libraries Here

//Global Constants Only, No Global Variables
//Like PI, e, Gravity, or conversions

//Function Prototypes Here

//Program Execution Begins Here
int main(int argc, char** argv) {
    //Declare all Variables Here
    float payRate,
          payChk;
    unsigned short hrsWrkd;
    
    //Input or initialize values Here
    cout<<"Paycheck Calculation."<<endl;
    cout<<"Input payRate in $'s/hour and hours worked"<<endl;
    cin>>payRate>>hrsWrkd;
    
    //Calculate Paycheck
    if (hrsWrkd<=20) {//Calculation Paycheck less than equal 20 hours 
        payChk=hrsWrkd*payRate; 
    }
    else if (hrsWrkd<=40) { //Calculation Paycheck between 20-40 hours 
        payChk=20*payRate+(40-hrsWrkd)*(1.5*payRate);
    }
    else { //Calculation Paycheck over 40 hours 
        payChk=20*payRate+20*(1.5*payRate)+(hrsWrkd-40)*(2*payRate);
    }

    
    //Output the check
    cout<< fixed << setprecision(2)<< showpoint;
    cout<<"$"<<payChk<<endl;
    
    //Exit
    return 0;
}


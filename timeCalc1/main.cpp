/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File: main.cpp
 * Author: J Miguel Belarmino
 * Created on: May 5, 2025
 * Purpose:  Time Clock
 */

//System Libraries
#include <iostream>  //Input/Output Library
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...
const int CNVMIN=60;//60 mins in a hour
const int CNVHRS=24;//24 hrs in a day
//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    int hrs, min, addTime;// hours,min,min
    int resHrs,resMin, totMin;
    char amPm;
    //Initialize or input i.e. set variable values
    amPm='A';
    hrs=11;
    min=45;
    addTime=200;
    
    //Map inputs -> outputs
    totMin= amPm=='P'? 
            (12+hrs)*CNVMIN+min+addTime
            :hrs*CNVMIN+min+addTime;
    
    totMin%=CNVHRS*CNVMIN;//Remaining Minutes in 24 hour clock
    resHrs =totMin/CNVMIN;//Determine the Hour 0-23
    resMin =totMin%CNVMIN;//Determine the minutes
    amPm   =totMin>=12*CNVMIN?'P':'A';
     
    //Display the outputs
    cout<<(resHrs==0?12:resHrs>=13?resHrs-12:resHrs)<<":"
            <<(resMin<10?'0':'\0')<<resMin<<' '<<amPm<<'M';
    
    //Exit stage right or left!
    return 0;
}

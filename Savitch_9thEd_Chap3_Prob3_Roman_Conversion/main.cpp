/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 * Created on March 20, 2025, 9:42 AM
 * Purpose: Roman Numeral Conversion
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <string>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    unsigned short arabic; // Arabic number 1-3999
    string         rmnNum; // Conversion 
    unsigned char n1000s,n100s,n10s,n1s;
    //Initialize or input i.e. set variable values
    cout << "Arabic to Roman numeral conversion." << endl;
    cout << "Input the integer to convert."<<endl;
    cin>>arabic;
    n1000s= arabic/1000;
    n100s = arabic%1000/100;
    n10s  = arabic%100/10;
    n1s   = arabic%10;
    
            
    //Map inputs -> outputs
    // Check for out-of-range input
    if (arabic < 1000 || arabic > 3000) {
        cout << arabic << " is Out of Range!";
        return 1; //Number out of range
    }
    
    //Switch case for 1000s
    switch(n1000s){
        case 3: rmnNum+='M';
        case 2: rmnNum+='M';
        case 1: rmnNum+='M';
    }
    
    //Independent if for 100s
    if(n100s==9)rmnNum+="CM";
    if(n100s==8)rmnNum+="DCCC";
    if(n100s==7)rmnNum+="DCC";
    if(n100s==6)rmnNum+="DC";
    if(n100s==5)rmnNum+="D";
    if(n100s==4)rmnNum+="CD";
    if(n100s==3)rmnNum+="CCC";
    if(n100s==2)rmnNum+="CC";
    if(n100s==1)rmnNum+="C";
    
    //Turnary Operator for 10s
    rmnNum+= n10s==9? "XC":
             n10s==8? "LXXX":
             n10s==7? "LXX":
             n10s==6? "LX":
             n10s==5? "L":
             n10s==4? "XL": 
             n10s==3? "XXX":
             n10s==2? "XX":
             n10s==1? "X":"";
             
    //dependent if for 1s
         if(n1s==9)rmnNum+="IX";
    else if(n1s==8)rmnNum+="VIII";
    else if(n1s==7)rmnNum+="VII";
    else if(n1s==6)rmnNum+="VI";
    else if(n1s==5)rmnNum+="V";
    else if(n1s==4)rmnNum+="IV";
    else if(n1s==3)rmnNum+="III";
    else if(n1s==2)rmnNum+="II";
    else if(n1s==1)rmnNum+="I";
             
    //Display the outputs
    cout<< arabic << " is equal to " << rmnNum ;
    //Exit stage right or left!
    return 0;
}
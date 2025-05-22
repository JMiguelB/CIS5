/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 6, 2025, 10:22 AM
 * Purpose: This is a template from which a copy of all code
         will begin
*/

//System Libraries
#include <iostream>
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants
//Only use Scientific Values like PI, Speed of Light, etc...
//Conversion between units

//Function Prototypes

int main(int argv,char **argc){
//Random Seeds are set for the random number generator
	
    //Declare Variables
    int n, //Positive or Negative number
        posSum, //Positive Sum
        negSum, //Negative Sum
        totSum; //Total sum
           
    //Initialize Values
    posSum=negSum=totSum=0;
    //Create the Header
    cout <<"Input 10 numbers, any order, positive or negative"<<endl;
    //input the number  
    cin>>n;
    posSum += n>0 ? n : 0;
    negSum += n<0 ? n : 0;
    
    cin>>n;
    posSum += n>0 ? n : 0;
    negSum += n<0 ? n : 0;
    
    cin>>n;
    posSum += n>0 ? n : 0;
    negSum += n<0 ? n : 0;
    
    cin>>n;
    posSum += n>0 ? n : 0;
    negSum += n<0 ? n : 0;
    
    cin>>n;
    posSum += n>0 ? n : 0;
    negSum += n<0 ? n : 0;
    
    cin>>n;
    posSum += n>0 ? n : 0;
    negSum += n<0 ? n : 0;
    
    cin>>n;
    posSum += n>0 ? n : 0;
    negSum += n<0 ? n : 0;
    
    cin>>n;
    posSum += n>0 ? n : 0;
    negSum += n<0 ? n : 0;
    
    cin>>n;
    posSum += n>0 ? n : 0;
    negSum += n<0 ? n : 0;
    
    cin>>n;
    posSum += n>0 ? n : 0;
    negSum += n<0 ? n : 0;
    //Map the Inputs to Outputs - Process
	
    //Display and output the results
    totSum=posSum+negSum;
    
    cout<<"Negative sum =" <<setw(4)<<negSum<<endl;
    cout<<"Positive sum =" <<setw(4)<<posSum<<endl;
    cout<<"Total sum    =" <<setw(4)<<totSum;
    //Exit the program
    return 0;
}
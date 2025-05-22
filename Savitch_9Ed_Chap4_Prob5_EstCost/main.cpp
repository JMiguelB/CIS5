/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 3, 2025, 10:02 AM
 * Purpose: Estimated Cost
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip> //Format
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    float purcPri,   //Purchase price
           oldPri,  //old price
          infRate; //Inflationt Rate/yr
    char again;

    //Initialize Values
    do{
        cout << "Enter current price:" << endl;
        cin>>purcPri;
        cout << "Enter year-ago price:" << endl;
        cin>>oldPri;
        
        float diff = purcPri - oldPri; //difference of price
        float rate = diff/ oldPri; //to decimal
        infRate= rate * 100; //Inflation rate to %
        //Estimate price in one year and two years
        float price1 = purcPri + (purcPri * rate);
        float price2 = price1 + ( price1 * rate);
        
        cout << setprecision(2)<<fixed;
        cout << "Inflation rate: " << infRate <<"%"<< endl<<endl;
        
        
        //Output estimated future prices
        cout << "Price in one year: $" << price1 << endl;
        cout << "Price in two year: $" << price2 << endl << endl;
        
        cout<<"Again:"<<endl;
        cin>>again;
        
        if (again == 'y'||again == 'Y')
        cout<<endl;
        
    }while(again == 'y'||again == 'Y');
    
    //Map the Inputs to Outputs - Process

    //Display and output the results

    //Exit the program
    return 0;
} 


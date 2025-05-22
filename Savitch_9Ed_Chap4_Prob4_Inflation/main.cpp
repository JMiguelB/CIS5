/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 1, 2025, 11:10 AM
 * Purpose:  Creation of Template to be used for all
 *           future projects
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
        
        float diff = purcPri - oldPri;
        float rate = diff/ oldPri;
        infRate= rate * 100;
        
        cout << setprecision(2)<<fixed;
        cout << "Inflation rate: " << infRate <<"%"<< endl<<endl;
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


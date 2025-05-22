/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 25, 2025, 8:03 PM
 * Purpose:  MPG conversion Problem
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>  //foramt
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...
const float LITPGAL = 0.264179; //Litters per gallon
//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    float liters, miles;
    char again;
    
    cout << setprecision(2) << fixed;
    do{
    //Initialize or input i.e. set variable values
    cout<<"Enter number of liters of gasoline:"<<endl<<endl;
    cin>> liters;
    cout<<"Enter number of miles traveled:"<<endl<<endl;
    cin>> miles;
    
    //Map inputs -> outputs
    float gallons = liters*LITPGAL; //conversion to gallons
    float mpg= miles / gallons;
    
    //Display the outputs
    cout<<"miles per gallon:"<<endl;
    cout << mpg << endl;
    
    cout<<"Again:"<<endl; 
    cin>>again;
    
    if( !(again == 'n' || again == 'N'))
        cout << endl;
    }while(! (again == 'n' || again == 'N'));
    //Exit stage right or left!
    return 0;
} 


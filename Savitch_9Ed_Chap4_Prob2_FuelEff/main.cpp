/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 3, 2025, 9:59 AM
 * Purpose:  Fuel Efficiency Problem
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>  //format
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...
const float LITPGAL = 0.264179; //Litters per gallons
//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    float liters1, liters2, miles1, miles2;
    char again;
    
    cout << setprecision(2) << fixed;
    //Initialize or input i.e. set variable values
    do{
        cout<<"Car 1"<<endl;
        cout<<"Enter number of liters of gasoline:"<<endl;
        cin>> liters1;
        cout<<"Enter number of miles traveled:"<<endl;
        //Map inputs -> outputs
        cin>>  miles1;
        float gal1 = liters1*LITPGAL; //conversion to gallons
        float mpg1= miles1 / gal1;
        //Display the outputs
        cout<<"miles per gallon: "<< mpg1 << endl;
        
        cout<<endl;
        
        cout<<"Car 2"<<endl;
        cout<<"Enter number of liters of gasoline:"<<endl;
        cin>> liters2;
        cout<<"Enter number of miles traveled:"<<endl;
        //Map inputs -> outputs
        cin>> miles2;
        float gal2 = liters2*LITPGAL; //conversion to gallons
        float mpg2= miles2 / gal2;
        //Display the outputs
        cout<<"miles per gallon: "<< mpg2 << endl << endl;
        
        // Compare efficiencies
        if (mpg1 > mpg2)
            cout << "Car 1 is more fuel efficient" << endl<<endl;
        else if (mpg2 > mpg1)
            cout << "Car 2 is more fuel efficient" << endl<<endl;
        else
            cout << "Both cars have the same fuel efficiency" << endl<<endl;
        
        cout<<"Again:"<<endl; 
        cin>>again;

        if( !(again == 'n' || again == 'N'))
            cout << endl;
    }while(! (again == 'n' || again == 'N'));
    
    //Exit stage right or left!
    return 0;
}

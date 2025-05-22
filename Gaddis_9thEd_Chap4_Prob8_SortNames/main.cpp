/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 13, 2025, 11:22 AM
 * Purpose: Sorting names in alphabetical order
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
    string name1, name2, name3;
    //Initialize or input i.e. set variable values
    cout << "Sorting Names\n";
    cout << "Input 3 names\n";
    cin >> name1 >> name2 >> name3;
    //Map inputs -> outputs
    
    //Display the outputs
   if(name1<=name2 && name2<=name3){
        cout <<name1<<endl<<name2<<endl<<name3;
    }else if(name1<=name3 && name3<=name2){
        cout <<name1<<endl<<name3<<endl<<name2;
    }else if(name2<=name1 && name1<=name3){
        cout <<name2<<endl<<name1<<endl<<name3;
    }else if(name2<=name3 && name3<=name1){
        cout <<name2<<endl<<name3<<endl<<name1;
    }else if(name3<=name1 && name1<=name2){
        cout <<name3<<endl<<name1<<endl<<name2;
    }else if(name3<=name2 && name2<=name1){
        cout <<name3<<endl<<name2<<endl<<name1;
    }
    //Exit stage right or left!
    return 0;
}
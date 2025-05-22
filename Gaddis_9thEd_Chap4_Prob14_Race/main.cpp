/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 13, 2025, 11:22 AM
 * Purpose: Sorting racer
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>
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
    string racer1, racer2, racer3;
    int t1, t2, t3;
    //Initialize or input i.e. set variable values
    cout << "Race Ranking Program"<< endl;
    cout << "Input 3 Runners"<<endl;
    cin >> racer1;
    cin >> t1; 
    if(t1<0){
        cout << "Error";
        return 0;
    }
    cin >> racer2;
    cin >> t2;
    if(t2<0){
        cout << "Error";
        return 0;
    }
    cin >> racer3;
    cin >> t3;
    if(t3<0){
        cout << "Error";
        return 0;
    }
    //Map inputs -> outputs
    
    //Display the outputs
    cout << "Their names, then their times" << endl;
   if(t1<=t2 && t2<=t3){
        cout <<racer1<<"\t"<<setw(3)<<t1<<endl<<racer2<<"\t"
                <<setw(3)<<t2<<endl<<racer3<<"\t"<<setw(3)<<t3;
        
    }else if(t1<=t3 && t3<=t2){
        cout <<racer1<<"\t"<<setw(3)<<t1<<endl<<racer3<<"\t"
                <<setw(3)<<t3<<endl<<racer2<<"\t"<<setw(3)<<t2;
        
    }else if(t2<=t1 && t1<=t3){
        cout <<racer2<<"\t"<<setw(3)<<t2<<endl<<racer1<<"\t"
                <<setw(3)<<t1<<endl<<racer3<<"\t"<<setw(3)<<t3;
        
    }else if(t2<=t3 && t3<=t1){
        cout <<racer2<<"\t"<<setw(3)<<t2<<endl<<racer3<<"\t"
                <<setw(3)<<t3<<endl<<racer1<<"\t"<<setw(3)<<t1;
        
    }else if(t3<=t1 && t1<=t2){
        cout <<racer3<<"\t"<<setw(3)<<t3<<endl<<racer1<<"\t"
                <<setw(3)<<t1<<endl<<racer2<<"\t"<<setw(3)<<t2;
        
    }else if(t3<=t2 && t2<=t1){
        cout <<racer3<<"\t"<<setw(3)<<t3<<endl<<racer2<<"\t"
                <<setw(3)<<t2<<endl<<racer1<<"\t"<<setw(3)<<t1;
        
    }
    //Exit stage right or left!
    return 0;
}
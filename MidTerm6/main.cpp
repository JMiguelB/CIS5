/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: J Miguel Belarmino
 * Created on April 29, 2025 AND 7:26 PM;
 * Purpose:  Infinite Series
 */

//System Libraries Here
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

//User Libraries Here

//Global Constants Only, No Global Variables
//Like PI, e, Gravity, or conversions

//Function Prototypes Here

//Program Execution Begins Here
int main(int argc, char** argv) {
    //Declare all Variables Here
    float x, fx=0.0, term;
    int nterms;
    
    //Input or initialize values Here
    cout<<"Calculate a series f(x)=x-x^3/3!+x^5/5!-x^7/7!+......."<<endl;
    cout<<"Input x and the number of terms, output f(x)"<<endl;
    cin>>x>>nterms;
    
    //Calculate Sequence sum here
    for (int i = 0; i < nterms; i++) { 
        int power =2 * i + 1;          // 1, 3, 5,....Odd power
        float fact =1.0;// factorial calculation
        for (int j = 1; j <= power; j++) {
            fact*=j;
        }
        term = pow(x, power) / fact; // term calculation

        if (i % 2 == 0) 
            fx+=term; // if its even term add
        else 
            fx-=term; //if its odd term subtract
    }
    
    //Output the result here
    cout<<fixed<<setprecision(6)<<showpoint;
    cout<<fx<<endl;
    
    //Exit
    return 0;
}

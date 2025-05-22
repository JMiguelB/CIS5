/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * Author: J Miguel Belarmino
 * Created on: April 29, 2025
 * Purpose: Factorial
 */

//System Libraries
#include <iostream>
using namespace std;

//User Libraries

//Global Constants - Math/Physics Constants, Conversions,
//                   2-D Array Dimensions

//Function Prototypes
int fctrl(int);//Function to write for this problem

//Execution Begins Here
int main(int argc, char** argv) {
    //Declare Variables
    int n, total;
    //Initialize Variables
    cout<<"This program calculates the factorial using a function prototype found in the template for this problem."
    << endl;
    cout<< "Input the number for the function."<<endl;
    cin>>n;
    //Process/Map inputs to outputs
    total=fctrl(n);
    //Output data
    cout<<n<<"!"<<" = "<<total;
    //Exit stage right!
    return 0;
}

int fctrl(int n){
    int fact=1; //represent 1!
    for(int i=1;i<=n;i++){ //loop for n!
        fact*=i; //calculates factorial
    }
    return fact;
}


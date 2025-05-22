/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: J Miguel Belarmino
 * Created on April 21, 2025 AND 8:55 PM
 * Purpose:  Histogram
 */

//System Libraries Here
#include <iostream>
using namespace std;

//User Libraries Here

//Global Constants Only, No Global Variables
//Like PI, e, Gravity, or conversions

//Function Prototypes Here

//Program Execution Begins Here
int main(int argc, char** argv) {
    //Declare all Variables Here
    char num1,num2,num3,num4;
    
    //Input or initialize values Here
    cout<<"Create a histogram chart."<<endl;
    cout<<"Input 4 digits as characters."<<endl;
    cin>>num1>>num2>>num3>>num4;
    
    //Histogram Here
    if (num4 >= '0' && num4 <= '9') { //first line
        cout << num4 << " ";
        for (int i = 0; i < num4 - '0'; i++) 
        cout << "*";
        cout << endl;
    } else {
        cout << num4 << " ?" << endl;
    }
    
    if (num3 >= '0' && num3 <= '9') { //second line
        cout << num3 << " ";
        for (int i = 0; i < num3 - '0'; i++) 
        cout << "*";
        cout << endl;
    } else {
        cout << num3 << " ?" << endl;
    }
    
    if (num2 >= '0' && num2 <= '9') { //third line
        cout << num2 << " ";
        for (int i = 0; i < num2 - '0'; i++) 
        cout << "*";
        cout << endl;
    } else {
        cout << num2 << " ?"<< endl;
    }
    
    if (num1 >= '0' && num1 <= '9') { //fourth line
        cout << num1 << " ";
        for (int i = 0; i < num1 - '0'; i++) 
        cout << "*";
        cout << endl;
    } else {
        cout << num1 << " ?"<< endl;
    }
    //Exit
    return 0;
}


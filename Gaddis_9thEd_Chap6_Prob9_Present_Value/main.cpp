/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: J Miguel Belarmino
 * Created on: May 8, 2025
 * Purpose: Present Value
 */
 
 #include <iostream> //input and output library
 #include <cmath> //math library
 #include <iomanip> //format library
 using namespace std;
 
 float prtValue(float,float,int); //present value function
 
 int main(int argc, char** argv){ //main
     //variables
     float f, r, irprct;
     int n;
     //initialize
     cout<<"This is a Present Value Computation"<<endl;
     cout<<"Input the Future Value in Dollars"<<endl;
     cin>> f;
     cout<<"Input the Number of Years"<<endl;
     cin>> n;
     cout<<"Input the Interest Rate %/yr"<<endl;
     cin>> irprct;
     r=irprct/100.0;
     
     //output
     cout<<fixed<<setprecision(2)<<showpoint; //format
     cout<<"The Present Value = $"<<prtValue(f,r,n);

     return 0; //Exit stage right
 }
 
 float prtValue(float f,float r,int n){
     return f/pow((1+r), n); //presentv value calculation
 }


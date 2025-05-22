/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 24, 2025, 10:19 AM
 * Purpose:  Template to be used for all
 *           future Hmwk, Labs, Exams, Projects
 */

//System Libraries
#include <iostream>  //Input Output Library
#include <iomanip>
#include <cmath>
using namespace std;

//User Libraries

//Global Constants not Variables
//Science, Math, Conversions, Dimensions

//Function Prototypes
float fValue1(float,float,int);//power function
float fValue2(float,float,int);//Exp log function
float fValue3(float,float,int);//For loop function
float fValue4(float,float,int);//Recursion
float fValue1(float,float,float);//same name but different output
float fValue5(float,float,int=24);//Defaulted parameter
void  fValue6(float&,float,int);//Pass by reference
int   fValue7(float&,float,int);// Static Variable count
//Execution begins here at main
int main(int argc, char** argv) {
    //Set random number seed
    
    //Declare Variables
    float pValue, intRate;
    int nCmpPds;
    
    //Initialize Variables
    pValue=1e+2f;//$100 starting principle
    intRate=8e-2f;//8% Interest Rate per Compounding Period 
    nCmpPds=9;//9years Number of Compounding periods
        
    //Map/Process the Inputs -> Outputs
    
    //Display Inputs/Outputs
    cout << fixed << setprecision(2) << showpoint;
    cout<<"fValue1("<<pValue<<","<<intRate<<","<<nCmpPds<<") $" <<
            fValue1(pValue,intRate,nCmpPds)<<
            " by the Pow function"<<endl;
    
    cout<<"fValue1("<<pValue<<","<<intRate<<","<<nCmpPds<<") $" <<
            fValue1(pValue,intRate,nCmpPds)<<
            " by the Pow function"<<endl;
    
    float fCmpPds=nCmpPds;
    cout<<"fValue2("<<pValue<<","<<intRate<<","<<nCmpPds<<") $" <<
            fValue2(pValue,intRate,fCmpPds)<<
            " by the log function float n vs. int n Same Name"<<endl;
    
    cout<<"fValue3("<<pValue<<","<<intRate<<","<<nCmpPds<<") $" <<
            fValue3(pValue,intRate,nCmpPds)<<
            " by the for loop function"<<endl;
    
    cout<<"fValue4("<<pValue<<","<<intRate<<","<<nCmpPds<<") $" <<
            fValue4(pValue,intRate,nCmpPds)<<
            " by the recursion function"<<endl;
    
    cout<<"fValue5("<<pValue<<","<<intRate<<","<<24<<") $" <<
            fValue5(pValue,intRate)<<
            " by defaulted parameter"<<endl;
    
    float inPoutF=pValue;
    fValue6(inPoutF, intRate, nCmpPds);
    cout<<"fValue6("<<pValue<<","<<intRate<<","<<nCmpPds<<") $" <<
            inPoutF<<
            " by Reference"<<endl;
    
    for (int i=2;i<=4;i++){
        inPoutF=pValue;
        fValue7(inPoutF, intRate, nCmpPds);
    }
    inPoutF=pValue;
    int count=fValue7(inPoutF, intRate, nCmpPds);
    cout<<"fValue7("<<pValue<<","<<intRate<<","<<nCmpPds<<") $" <<
            inPoutF<<
            " by static count"<<endl;
    cout<<"fValue was called "<<count<<endl;
    
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}

float fValue2(float pv,float i,int n) {
    return pv*exp(n*log(1+i));
}

float fValue1(float pv,float i,int n) {
    return pv*pow(1+i,n);
}

float fValue1(float pv,float i,float n) {
    return pv*pow(1+i,n);
}

float fValue3(float pv,float iR,int n) {
    float fv=pv;
    for(int i=1;i<=n;i++){
        fv*=(1+iR);
    }
    return fv;
}

float fValue4(float pv,float i,int n) {
    //Base Case
    if(n<=0) return pv;
    //Recursion
    return fValue4(pv,i,n-1)*(1+i);
}

float fValue5(float pv,float iR,int n) {
    float fv=pv;
    for(int i=1;i<=n;i++){
        fv*=(1+iR);
    }
    return fv;
}

void fValue6(float &pvfv,float iR,int n) {
    for(int i=1;i<=n;i++){
        pvfv*=(1+iR);
    }
}

int fValue7(float &pvfv,float iR,int n) {
    static int count=0;
    for(int i=1;i<=n;i++){
        pvfv*=(1+iR);
    }
    return ++count;
}


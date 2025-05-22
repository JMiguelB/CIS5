/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File: main.cpp
 * Author: J Miguel Belarmino
 * Created on: May 5, 2025
 * Purpose:  Time Clock
 */

//System Libraries
#include <iostream>  //Input/Output Library
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...
const int CNVMIN=60;//60 mins in a hour
const int CNVHRS=24;//24 hrs in a day
//Function Prototypes
int totMin(int, int, char, int);
int resHrs(int, int, char, int);
int resMin(int, int, char, int);
char ap(int, int, char, int);
//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    int hrs, min, addTime;
    char amPm, again;
    
    //Initialize or input i.e. set variable values
    do {
        cout<<"Enter hour:"<<endl<<endl;
        cin>>hrs;
        cout<<"Enter minutes:"<<endl<<endl;
        cin>>min;
        cout<<"Enter A for AM, P for PM:"<<endl<<endl;
        cin>>amPm;
        cout<<"Enter waiting time:"<<endl<<endl;
        cin>>addTime;
        
        //Map inputs -> outputs
        
        //Display the outputs
        cout<<"Current time = "
            <<(hrs < 10 ? "0" : "\0")<<hrs<<":"
            <<(min < 10 ? "0" : "\0")<<min<<' '
            <<amPm<<'M'<<endl;
        
        int newHrs=resHrs(hrs,min,amPm,addTime);
        int newMin=resMin(hrs,min,amPm,addTime);
        cout<<"Time after waiting period = "
            <<(newHrs < 10 ? "0" : "\0")<<newHrs<<":"
            <<(newMin < 10 ? "0" : "\0")<<newMin<<' '
            <<ap(hrs,min,amPm,addTime)<<'M'<<endl<<endl;
            
        cout<<"Again:"<<endl;
        cin>>again;
        
        if (again == 'y'||again == 'Y')
        cout<<endl;
    }while(again == 'y'||again == 'Y');
   
    //Exit stage right or left!
    return 0;
}

int totMin(int h, int m, char a, int t) {
    int total= (a == 'P' || a == 'p') ? 
            (12+h)*CNVMIN+m+t
            :h*CNVMIN+m+t;
    return total%=CNVHRS*CNVMIN;;//Remaining Minutes in 24 hour clock
}

int resHrs(int h, int m, char a, int t) {
    int res = totMin(h,m,a,t)/CNVMIN;//Determine the new Hours 0-23
        res = (res==0?12:res>=13?res-12:res);
    return res;
}

int resMin(int h, int m, char a, int t) {
    int min = totMin(h,m,a,t)%CNVMIN;//Determine the new minutes 0-60 
    return min;
}

char ap(int h, int m, char a, int t) {
     char moa=totMin(h,m,a,t)>=12*CNVMIN?'P':'A';//for A=AM P=PM
     return moa;
}


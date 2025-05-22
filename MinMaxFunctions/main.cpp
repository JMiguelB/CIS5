/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * Author: J Miguel Belarmino
 * Created on: April 30, 2025
 * Purpose: Min Max
 */

//System Libraries
#include <iostream>
using namespace std;

//User Libraries

//Global Constants - Math/Physics Constants, Conversions,
//                   2-D Array Dimensions

//Function Prototypes
void minmax(int,int,int,int&,int&);//Function to find the min and max

//Execution Begins Here
int main(int argc, char** argv) {
    //Declare Variables
    int int1,int2,int3, min, max;
    //Initialize Variables
    cout<<"Input 3 numbers"<<endl;
    cin >>int1>>int2>>int3;
    //Process/Map inputs to outputs
    minmax(int1,int2,int3,min,max);
    //Output data
    cout<<"Min = "<<min<<endl;
    cout<<"Max = "<<max;
    //Exit stage right!
    return 0;
}

void minmax(int int1, int int2, int int3, int &min, int &max) {
    min=int1;
    max=int1;
    if (min>int2)//finding minimum
    min=int2;
    if (min>int3)
    min=int3;
    if (max<int2)//finding maximum
    max=int2;
    if (max<int3)
    max=int3;
}


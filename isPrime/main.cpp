/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * Author: J Miguel Belarmino
 * Created on: May 2, 2025
 * Purpose: Prime numbers or not
 */

//System Libraries
#include <iostream>
#include <cmath>
using namespace std;

//User Libraries

//Global Constants - Math/Physics Constants, Conversions,
//                   2-D Array Dimensions

//Function Prototypes
bool isPrime(int);//Determine if the input number is prime.

//Execution Begins Here
int main(int argc, char** argv) {
    //Declare Variables
    int n;
    //Initialize Variables
    cout<<"Input a number to test if Prime."<<endl;
    cin>>n;
    //Process/Map inputs to outputs
    
    //Output data
    cout<<n<<(isPrime(n)?" is prime.":" is not prime.");
    //Exit stage right!
    return 0;
}

bool isPrime(int num) {
    int absn=abs(num);
    int sqrN=sqrt(absn); //square root function
    if(absn>1){
        for(int i=2;i<=sqrN;i++) { //then to see sqrt can evenly factor if so its false
            if(num%i==0)return false;
        }
    } else{
        return false;
    }
    return true;
}


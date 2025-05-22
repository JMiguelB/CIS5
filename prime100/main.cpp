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
#include <cmath> //square root function
using namespace std;

//User Libraries

//Global Constants - Math/Physics Constants, Conversions,
//                   2-D Array Dimensions

//Function Prototypes
bool isPrime(int);//Determine if the input number is prime.

//Execution Begins Here
int main(int argc, char** argv) {
    //Declare Variables
    int n;//Number to determine if prime
    bool isPrime;
    
    //Initialize Variables
    for(int n=-10;n<=100;n++) {
        //Process/Map inputs to outputs
        isPrime=true;
        
        int absn=abs(n);
        int sqrN=sqrt(absn);
        if(absn>1){
            for(int i=2;i<=sqrN&&isPrime;i++) {
                if(n%i==0)isPrime=false;
            }
        } else{
            isPrime=false;
        }
        //Output data
        cout<<n<<(isPrime?" is Prime":" is not Prime")<<endl;
    }
    //Exit stage right!
    return 0;
}


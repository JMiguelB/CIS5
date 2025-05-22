/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * Author: J Miguel Belarmino
 * Created on: May 6, 2025
 * Purpose:  Collatz Sequence with Output of Sequence
 */

//System Libraries
#include <iostream>
using namespace std;

//User Libraries

//Global Constants - Math/Physics Constants, Conversions,
//                   2-D Array Dimensions

//Function Prototypes
int collatz(int);//3n+1 sequence

//Execution Begins Here
int main(int argc, char** argv) {
    //Declare Variables
    int n,ns;
    
    //Initialize Variables
    cout<<"Collatz Conjecture Test"<<endl;
    cout<<"Input a sequence start"<<endl;
    cin>>n;
    
    //Process/Map inputs to outputs
    ns=collatz(n);
    
    //Output data
    cout<<"Sequence start of "<<n<<" cycles to 1 in "<<
            ns<<" steps";
    
    //Exit stage right!
    return 0;
}

int collatz(int seq) {
    int i = 1;
    while (seq>1) {
        cout<<seq;
        if(seq%2==0) { // case even
            seq/=2;
        } else { // case odd
            seq = 3 * seq + 1;
        }
        
        cout<<", ";
        if(seq==1)
            cout<<"1"<<endl;
        i++;
    } //end of while loop
    return i;
}


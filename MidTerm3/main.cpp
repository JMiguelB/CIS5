/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: J Miguel Belarmino
 * Created on April 21, 2025 AND 10:35 PM
 * Purpose:  Convert a number to English check amount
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
    unsigned short number;
    unsigned char n1000s,n100s,n10s,n1s;
    
    //Input or initialize values Here
    cout<<"Input an integer [1-3000] convert to an English Check value."<<endl;
    cin>>number;
    n1000s= number/1000;
    n100s = number%1000/100;
    n10s  = number%100/10;
    n1s   = number%10;
    
    //Calculate the 1000's, 100's, 10's and 1's
    if (number < 1 || number > 3000) {
        cout << number << " is Out of Range!";
      //Number out of range
    }
    //Switch case for 1000s
    switch(n1000s){
        case 3: cout<<"Three Thousand "; break;
        case 2: cout<<"Two Thousand "; break;
        case 1: cout<<"One Thousand "; break;
    }
    
    //Independent if for 100s
    if(n100s==9)cout<<"Nine Hundred ";
    if(n100s==8)cout<<"Eight Hundred ";
    if(n100s==7)cout<<"Seven Hundred ";
    if(n100s==6)cout<<"Six Hundred ";
    if(n100s==5)cout<<"Five Hundred ";
    if(n100s==4)cout<<"Four Hundred ";
    if(n100s==3)cout<<"Three Hundred ";
    if(n100s==2)cout<<"Two Hundred ";
    if(n100s==1)cout<<"One Hundred ";
    
    if(n10s==1){
        switch (n1s) { //Switch case for teens
            case 0: cout << "Ten "; break;
            case 1: cout << "Eleven "; break;
            case 2: cout << "Twelve "; break;
            case 3: cout << "Thirteen "; break;
            case 4: cout << "Fourteen "; break;
            case 5: cout << "Fifteen "; break;
            case 6: cout << "Sixteen "; break;
            case 7: cout << "Seventeen "; break;
            case 8: cout << "Eighteen "; break;
            case 9: cout << "Nineteen "; break;
        }
    } else { //Independent if for 10s
        if(n10s==9)cout<<"Ninety ";
        if(n10s==8)cout<<"Eighty ";
        if(n10s==7)cout<<"Seventy ";
        if(n10s==6)cout<<"Sixty ";
        if(n10s==5)cout<<"Fifty ";
        if(n10s==4)cout<<"Forty ";
        if(n10s==3)cout<<"Thirty ";
        if(n10s==2)cout<<"Twenty ";
                 
        //dependent if for 1s
             if(n1s==9)cout<<"Nine ";
        else if(n1s==8)cout<<"Eight ";
        else if(n1s==7)cout<<"Seven ";
        else if(n1s==6)cout<<"Six ";
        else if(n1s==5)cout<<"Five";
        else if(n1s==4)cout<<"Four ";
        else if(n1s==3)cout<<"Three ";
        else if(n1s==2)cout<<"Two ";
        else if(n1s==1)cout<<"One ";
    }
    //Output the check value
    
    cout<<"and no/100's Dollars"<<endl;
    
    //Exit
    return 0;
}

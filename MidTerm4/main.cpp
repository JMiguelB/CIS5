/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: J Miguel Belarmino
 * Created April 21, 2025 AND 8:00 PM
 * Purpose:  ISP charges
 */

//System Libraries Here
#include <iostream>
#include <iomanip>
using namespace std;

//User Libraries Here

//Global Constants Only, No Global Variables
//Like PI, e, Gravity, or conversions

//Function Prototypes Here

//Program Execution Begins Here
int main(int argc, char** argv) {
    //Declare all Variables Here
    char package, lowpack;
    unsigned short hours;
    float bill, packA, packB, packC, cheapst, monSave;
    
    //Input or initialize values Here
    cout<<"ISP charges for service delivered."<<endl;
    cout<<"Input package A,B,C then hours used for the month"<<endl;
    cin>>package>>hours;
    
    //Basic Charges
    package = toupper(package);
    if (package < 'A' || package > 'C'){
        cout << "You must enter A, B, or C!" << endl;
        //Error code 1
    }
    
    //Output the Charge
    switch( package ) {
        case 'A':
             bill = 16.99;
             if ( hours <= 10 ) {
             }
             else if ( hours <=20 ) {
                 bill += 0.95 * (hours - 10); // 11-20 hours
             }     
             else { //over 20 hours
                bill += 0.95 * 10;
                bill += 0.85 * (hours-20);
             }
             break;
                
        case 'B':
             bill = 26.99;
             if ( hours <= 20 ) {
             }
             else if ( hours <=30 ) {
                bill += 0.74 * (hours - 20); //between 21-30
             }
             else {
                bill += 0.74 * 10; 
                bill += 0.64 * (hours-30);
             }
             break;
                
        case 'C':
             bill = 36.99;
                break;
    }
    
    //Calculate package depending on hours
     packA = 16.99;
     if ( hours <= 10 ) {
     }
     else if ( hours <=20 ) {
         packA += 0.95 * (hours - 10); // 11-20 hours
     }     
     else { //over 20 hours
        packA += 0.95 * 10;
        packA += 0.85 * (hours-20);
     }
        
     packB = 26.99;
     if ( hours <= 20 ) {
     }
     else if ( hours <=30 ) {
        packB += 0.74 * (hours - 20); //between 21-30
     }
     else {
        packB += 0.74 * 10; 
        packB += 0.64 * (hours-30);
     }
                
    packC = 36.99;
    
    // package they should switch to save most amount of money.
    if (packA<=packB && packA<=packC){ //figuring out which ever is the lowest package
        cheapst=packA;
        lowpack= 'A';
    } else if (packB<=packA && packB<=packC){
        cheapst=packB;
        lowpack= 'B';
    } else {
        cheapst=packC;
        lowpack= 'C';
    }
    
    //Calculate money saved
    monSave=bill-cheapst;
    //Output the cheapest package and the savings
    cout << fixed << setprecision(2);
    cout << "$"<<bill<<" "<<lowpack<<" $"<<monSave<< endl;
        
    //Exit
    return 0;
}

/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: J Miguel Belarmino
 * Created on April 24, 2025 AND 11:24 AM
 * Purpose:  Menu to be used in the Midterm, future homework and the Final
 *           Add System Libraries and Functions as needed.
 */

//System Libraries
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

//User Libraries

//Global Constants Only!

//Function Prototypes
void Menu();
int  getN();
void def(int);
void problem1();
void problem2();
void problem3();
void problem4();
void problem5();
void problem6();

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set a Random number seed here.
    
    //Declare Main variables here.
    int inN;
    
    //Loop on each problem
    do{
        Menu();
        inN=getN();
        switch(inN){
            case 1:    problem1();break;
            case 2:    problem2();break;
            case 3:    problem3();break;
            case 4:    problem4();break;
            case 5:    problem5();break;
            case 6:    problem6();break;
            default:   def(inN);
	}
    }while(inN<7);

    //Exit Stage Right Here!
    return 0;
}

void Menu(){
    cout<<endl;
    cout<<"Type 1 to execute Problem 1"<<endl;
    cout<<"Type 2 to execute Problem 2"<<endl;
    cout<<"Type 3 to execute Problem 3"<<endl;
    cout<<"Type 4 to execute Problem 4"<<endl;
    cout<<"Type 5 to execute Problem 5"<<endl;
    cout<<"Type 6 to execute Problem 6"<<endl;
    cout<<"Type anything else to exit."<<endl<<endl;
}

int  getN(){
    int inN;
    cin>>inN;
    return inN;
}

void def(int inN){
    cout<<endl<<"Typing "<<inN<<" exits the program."<<endl;
}

void problem1(){
    //Declare all Variables Here
    unsigned short x;
    char shape;       //f-> forward b->backward x->cross
    
    //Input or initialize values Here
    cout<<"Create a numbered shape that can be sized."<<endl;
    cout<<"Input an integer number [1,50] and a character [x,b,f]."<<endl;
    cin>>x>>shape;
   
    //Draw the shape
    if (shape == 'x' && x % 2==0) { //even shape x
        for (int i=0; i<x; i++) { // i=row
            for (int j=0; j<x; j++) {// j=column
                if (j==i) //top left to bootom right
                cout<<i+1;
                else if (j==x-1-i)// top right to bootom left
                cout<<x-i;
                else 
                cout<<" ";
            }
            cout << endl;
        }
    }
    
    if (shape == 'b' && x % 2==0) { //even backward hape slash 
        for (int i=0; i<x; i++) { // i=row
            for (int j=0; j<x; j++) {// j=column
                if (j==i) //top left to bottom right
                cout<<i+1;
                else 
                cout<<" ";
            }
            cout << endl;
        }
    }
    
    if (shape == 'f' && x % 2==0) { //even forward shape slash
        for (int i=0; i<x; i++) { // i=row
            for (int j=0; j<x; j++) {// j=column
                if (j==x-1-i)// top right to bootom left
                cout<<x-i;
                else 
                cout<<" ";
            }
            cout << endl;
        }
    }
    
    if (shape == 'x' && x % 2==1) { //odd shape x
        for (int i=0; i<x; i++) { // i=row
            for (int j=0; j<x; j++) {// j=column
                if (j==i) //top left to bottom right
                cout<<x-i;
                else if (j==x-1-i)// botoom right to top left
                cout<<i+1;
                else 
                cout<<" ";
            }
            cout << endl;
        }
    }
    
    if (shape == 'b' && x % 2==1) { //odd backward hape slash
        for (int i=0; i<x; i++) { // i=row
            for (int j=0; j<x; j++) {// j=column
                if (j==i) //top left to bottom right
                cout<<x-i;
                else 
                cout<<" ";
            }
            cout << endl;
        }
    }
    
    if (shape == 'f' && x % 2==1) { //odd forward shape slash
        for (int i=0; i<x; i++) { // i=row
            for (int j=0; j<x; j++) {// j=column
                if (j==x-1-i)// bottom right to top left
                cout<<i+1;
                else 
                cout<<" ";
            }
            cout << endl;
        }
    }
}

void problem2(){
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
}

void problem3(){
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
}

void problem4(){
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
}

void problem5(){
    //Declare all Variables Here
    float payRate,
          payChk;
    unsigned short hrsWrkd;
    
    //Input or initialize values Here
    cout<<"Paycheck Calculation."<<endl;
    cout<<"Input payRate in $'s/hour and hours worked"<<endl;
    cin>>payRate>>hrsWrkd;
    
    //Calculate Paycheck
    if (hrsWrkd<=20) {//Calculation Paycheck less than equal 20 hours 
        payChk=hrsWrkd*payRate; 
    }
    else if (hrsWrkd<=40) { //Calculation Paycheck between 20-40 hours 
        payChk=20*payRate+(40-hrsWrkd)*(1.5*payRate);
    }
    else { //Calculation Paycheck over 40 hours 
        payChk=20*payRate+20*(1.5*payRate)+(hrsWrkd-40)*(2*payRate);
    }

    
    //Output the check
    cout<< fixed << setprecision(2)<< showpoint;
    cout<<"$"<<payChk<<endl;
}

void problem6(){
    //Declare all Variables Here
    float x,fx=0.0, term;
    int nterms;
    
    //Input or initialize values Here
    cout<<"Calculate a series f(x)=x-x^3/3!+x^5/5!-x^7/7!+......."<<endl;
    cout<<"Input x and the number of terms, output f(x)"<<endl;
    cin>>x>>nterms;
    
    //Calculate Sequence sum here
    for (int i = 0; i < nterms; i++) { 
        int power = 2 * i + 1;          // 1, 3, 5,....Odd power
        float fact = 1.0;// factorial calculation
        for (int j = 1; j <= power; j++) {
            fact *= j;
        }
        term = pow(x, power) / fact; // term calculation

        if (i % 2 == 0) 
            fx += term; // if its even term add
        else 
            fx -= term; //if its odd term subtract
    }
    
    //Output the result here
    cout<<fixed<<setprecision(6)<<showpoint;
    cout<<fx<<endl;
}


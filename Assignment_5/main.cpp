/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: J Miguel Belarmino
 * Created on May 8, 2025 AND 07:55 AM
 * Purpose:  Assignment 5.
 */

//System Libraries
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

//User Libraries

//Global Constants Only!
const int CNVMIN=60;//60 mins in a hour
const int CNVHRS=24;//24 hrs in a day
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
void problem7();
void problem8();
void problem9();
void minmax(int,int,int,int&,int&);//Function to find the min and max
int fctrl(int);//Function to write for this problem
bool isPrime(int);//Determine if the input number is prime.
int collatz(int);//3n+1 sequence
int collatz2(int);//3n+1 sequence
int totMin(int, int, char, int);
int resHrs(int, int, char, int);
int resMin(int, int, char, int);
char ap(int, int, char, int);
bool input(int &h24, int &m24); //Validates and gets 24-hour input
void conTime(int h24, int m24, int &h12, int &m12, char &ap); //Converts to 12hr format
void output(int h24, int m24, int h12, int m12, char ap);// Outputs both formats
void getScre(int&, int&, int&, int&, int&);
float calcAvg(int, int, int, int, int);
int fndLwst(int, int, int, int, int);
float prtValue(float,float,int); //present value function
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
            case 7:    problem7();break;
            case 8:    problem8();break;
            case 9:    problem9();break;
            default:   def(inN);
	}
    }while(inN >= 1 && inN <= 9); // Exit loop when input is not 1-9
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
    cout<<"Type 7 to execute Problem 7"<<endl;
    cout<<"Type 8 to execute Problem 8"<<endl;
    cout<<"Type 9 to execute Problem 9"<<endl;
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
}

void problem2(){
    //Declare Variables
    int n, total;
    //Initialize Variables
    cout<<"This program calculates the factorial using a function prototype found in the template for this problem."
    << endl;
    cout<< "Input the number for the function."<<endl;
    cin>>n;
    //Process/Map inputs to outputs
    total=fctrl(n);
    //Output data
    cout<<n<<"!"<<" = "<<total;
}

void problem3(){
    //Declare Variables
    int n;
    //Initialize Variables
    cout<<"Input a number to test if Prime."<<endl;
    cin>>n;
    //Process/Map inputs to outputs
    
    //Output data
    cout<<n<<(isPrime(n)?" is prime.":" is not prime.");
}

void problem4(){
    //Declare Variables
    int n;
    
    //Initialize Variables
    cout<<"Collatz Conjecture Test"<<endl;
    cout<<"Input a sequence start"<<endl;
    cin>>n;
    
    //Process/Map inputs to outputs
    
    //Output data
    cout<<"Sequence start of "<<n<<" cycles to 1 in "<<
            collatz(n)<<" steps";
}

void problem5(){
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
}

void problem6(){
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
}

void problem7(){
    //Declare Variables
    int hrs24, mins24, hrs12, mins12;
    char amPm, again;
    
    cout<<"Military Time Converter to Standard Time"<<endl;
    cout<<"Input Military Time hh:mm"<<endl;
    
    do { //loop
        bool good=input(hrs24, mins24);
        
        if (good) { // Convert and display if input is valid
            conTime(hrs24, mins24, hrs12, mins12, amPm);
            output(hrs24, mins24, hrs12, mins12, amPm);
        }
        
        cout<<"Would you like to convert another time (y/n)"<<endl;
        cin>>again;
    } while (again == 'y'||again == 'Y');
}

void problem8(){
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
}

void problem9(){
    int test1, test2, test3, test4, test5; //Input Variables
    cout<<"Find the Average of Test Scores"<<endl;
    cout<<"by removing the lowest value."<<endl;
    cout<<"Input the 5 test scores."<<endl;
    //Input function
    getScre(test1,test2,test3,test4,test5);
    cout<<fixed<<setprecision(1)<<showpoint; //show decimal
    cout<<"The average test score = "<<calcAvg(test1,test2,test3,test4,test5);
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

int fctrl(int n){
    int fact=1; //represent 1!
    for(int i=1;i<=n;i++){ //loop for n!
        fact*=i; //calculates factorial
    }
    return fact;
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

int collatz(int seq) {
    int i = 1;
    while (seq>1) {
        if(seq%2==0) { // case even
            seq/=2;
        } else { // case odd
            seq = 3 * seq + 1;
        }
        i++;
    }
    return i;
}

int collatz2(int seq) {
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

bool input(int &h24, int &m24) { //get & validate 24hr time input
    char colon;
    cin >> h24 >> colon >> m24;

    if (h24 < 0 || h24 > 23 || m24 < 0 || m24 > 59) { //validate range
        if (h24 < 10) cout << '\0';
        cout << h24 << ":";

        if (m24 < 10) cout << '\0';
        cout << m24 << " is not a valid time" << endl;
        return false;
    }
    return true;
}

void conTime(int h24, int m24, int &h12, int &m12, char &ap) {
    if (h24>=12) ap='P';
    else ap='A';
    
    h12=h24%12; //change from 24 to 12 hr clock
    if(h12==0) h12=12; // midnight or noon is 12
    m12=m24; //minutes stay the same
}

void output(int h24, int m24, int h12, int m12, char ap) { //Output both times in expected format
    if (h24 < 10) cout << '0';  // display 24hr format with leading zeros if under 10
    cout << h24 << ":";
    if (m24 < 10) cout << '0';
    cout << m24 << " = ";
    
    cout << h12 << ":"; // display 12hr format with AM/PM
    if (m12 < 10) cout << '0';
    cout << m12 << " ";
    cout << (ap == 'A' ? "AM" : "PM") << endl;
}

void getScre(int &t1, int &t2, int &t3, int &t4, int &t5){
    do {
        cin>>t1; 
    if (t1<1||t1>100) cout<<"Invalid number"<<endl; //if value other than 1-100
    } while (t1<1||t1>100);
    
    do {
        cin>>t2;
    if (t2<1||t2>100) cout<<"Invalid number"<<endl;
    } while (t2<1||t2>100);
    
    do {
        cin>>t3;
    if (t3<1||t3>100) cout<<"Invalid number"<<endl;
    } while (t3<1||t3>100);
    
    do {
        cin>>t4;
    if (t4<1||t4>100) cout<<"Invalid number"<<endl;
    } while (t4<1||t4>100);
    
    do {
        cin>>t5;
    if (t5<1||t5>100) cout<<"Invalid number"<<endl;
    } while (t5<1||t5>100);
    
}
//Calculating Average
float calcAvg(int t1, int t2, int t3, int t4, int t5) {
    int total=(t1+t2+t3+t4+t5);
    float four=total-fndLwst(t1,t2,t3,t4,t5); //taking out the lowest in the group
    return four/4; //calculate average
}
//comparing numbers finding lowest one
int fndLwst(int t1, int t2, int t3, int t4, int t5) {
    int lowest=t1;
    if (lowest>t2) lowest=t2;
    if (lowest>t3) lowest=t3;
    if (lowest>t4) lowest=t4;
    if (lowest>t5) lowest=t5;
    
    return lowest;
}

float prtValue(float f,float r,int n){
     return f/pow((1+r), n); //presentv value calculation
 }
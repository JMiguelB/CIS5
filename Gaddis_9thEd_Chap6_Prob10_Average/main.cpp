/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on May 3, 2025, 4:52 PM
 */

#include <iostream>
#include <iomanip>

using namespace std;

//functions
void getScre(int&, int&, int&, int&, int&);
float calcAvg(int, int, int, int, int);
int fndLwst(int, int, int, int, int);

int main(int argc, char** argv) {
    
    int test1, test2, test3, test4, test5; //Input Variables
    cout<<"Find the Average of Test Scores"<<endl;
    cout<<"by removing the lowest value."<<endl;
    cout<<"Input the 5 test scores."<<endl;
    //Input function
    getScre(test1,test2,test3,test4,test5);
    cout<<fixed<<setprecision(1)<<showpoint; //show decimal
    cout<<"The average test score = "<<calcAvg(test1,test2,test3,test4,test5);
            
    return 0;
}

 //input test scores then validate values 1-100 for each one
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
    float calcAvg=total-fndLwst(t1,t2,t3,t4,t5); //taking out the lowest in the group
    return calcAvg/4; //calculate average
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


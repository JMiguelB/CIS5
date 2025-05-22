/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: J Miguel Belarmino
 * Created on April 21st, 2025 AND 3:57 PM
 * Purpose:  Cross one-side or the other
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
    //Exit
    return 0;
}


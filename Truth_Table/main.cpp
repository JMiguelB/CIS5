/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 * Created on March 18, 2025, 9:47 AM
 * Purpose: Truth table
 */

//System Libraries
#include <iostream>
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants
//Only use Scientific Values like PI, Speed of Light, etc...
//Conversion between units

//Function Prototypes

int main(int argv,char **argc){
    //Random Seeds are set for the random number generator
	
    //Declare Variables
    bool x,y;

    //Display Heading
    cout<<"X Y !X !Y X&&Y X||Y X^Y X^Y^X X^Y^Y !(X&&Y) !X||!Y !(X||Y) !X&&!Y"<<endl;
	
    //First row
    x=y=true;
    cout<<(x?'T':'F')<<setw(2)
	<<(y?'T':'F')<<setw(3)
        <<(!x?'T':'F')<<setw(3)
	<<(!y?'T':'F')<<setw(4)
        <<(x&&y?'T':'F')<<setw(4)
        <<(x||y?'T':'F')<<setw(5)
        <<(x^y?'T':'F')<<setw(5)
        <<(x^y^y?'T':'F')<<setw(6)
        <<(x^y^x?'T':'F')<<setw(7)
        <<(!(x&&y)?'T':'F')<<setw(7)
        <<(!x||!y?'T':'F')<<setw(8)
        <<(!(x||y)?'T':'F')<<setw(7)
        <<(!x&&!y?'T':'F')<<endl;
             
	    
    //Second row
    y=false;
    cout<<(x?'T':'F')<<setw(2)
	<<(y?'T':'F')<<setw(3)
        <<(!x?'T':'F')<<setw(3)
	<<(!y?'T':'F')<<setw(4)
        <<(x&&y?'T':'F')<<setw(4)
        <<(x||y?'T':'F')<<setw(5)
        <<(x^y?'T':'F')<<setw(5)
        <<(x^y^y?'T':'F')<<setw(6)
        <<(x^y^x?'T':'F')<<setw(7)
        <<(!(x&&y)?'T':'F')<<setw(7)
        <<(!x||!y?'T':'F')<<setw(8)
        <<(!(x||y)?'T':'F')<<setw(7)
        <<(!x&&!y?'T':'F')<<endl;
    
    //Third row
    y=true;
    x=false;
    cout<<(x?'T':'F')<<setw(2)
	<<(y?'T':'F')<<setw(3)
        <<(!x?'T':'F')<<setw(3)
	<<(!y?'T':'F')<<setw(4)
        <<(x&&y?'T':'F')<<setw(4)
        <<(x||y?'T':'F')<<setw(5)
        <<(x^y?'T':'F')<<setw(5)
        <<(x^y^y?'T':'F')<<setw(6)
        <<(x^y^x?'T':'F')<<setw(7)
        <<(!(x&&y)?'T':'F')<<setw(7)
        <<(!x||!y?'T':'F')<<setw(8)
        <<(!(x||y)?'T':'F')<<setw(7)
        <<(!x&&!y?'T':'F')<<endl;
    
    //Fourth row
    y=false;
    cout<<(x?'T':'F')<<setw(2)
	<<(y?'T':'F')<<setw(3)
        <<(!x?'T':'F')<<setw(3)
	<<(!y?'T':'F')<<setw(4)
        <<(x&&y?'T':'F')<<setw(4)
        <<(x||y?'T':'F')<<setw(5)
        <<(x^y?'T':'F')<<setw(5)
        <<(x^y^y?'T':'F')<<setw(6)
        <<(x^y^x?'T':'F')<<setw(7)
        <<(!(x&&y)?'T':'F')<<setw(7)
        <<(!x||!y?'T':'F')<<setw(8)
        <<(!(x||y)?'T':'F')<<setw(7)
        <<(!x&&!y?'T':'F')<<endl;
    
    //Exit the program
    return 0;
}
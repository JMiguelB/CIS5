/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 18, 2025, 12:01 PM
 * Purpose:  earned points with books purchased 
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    int pts, books; //points earned & books purcheased
    //Initialize or input i.e. set variable values
    cout << "Book Worm Points" << endl;
    cout << "Input the number of books purchased this month."<<endl;
    cin >> books;
    //Map inputs -> outputs
    if (books <=0 ) pts=0;
    else if ( books ==1 ) pts = 5;
    else if ( books ==2 ) pts = 15;
    else if ( books ==3 ) pts = 30;
    else pts = 60;
    //Display the outputs
    cout << "Books purchased =" << setw(3) << books <<endl;
    cout << "Points earned   =" << setw(3) << pts;
    //Exit stage right or left!
    return 0;
}
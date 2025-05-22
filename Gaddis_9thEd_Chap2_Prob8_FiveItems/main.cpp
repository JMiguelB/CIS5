/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on February 24, 2025, 12:24 AM
 * Purpose: Prices of 5 items with the subtotal
 */

//System Libraries
#include <iostream>  //Input Output Library
using namespace std;

//User Libraries

//Global Constants not Variables
//Science, Math, Conversions, Dimensions

//Function Prototypes

//Execution begins here at main
int main(int argc, char** argv) {
    //Set random number seed
    
    //Declare Variables
    float Item1, Item2, Item3;
    float Item4,Item5, stotal; //Price of each item with subtotal
    float stax, total; //sales tax and total
    //Initialize Variables
    Item1= 15.95;//price of items in $
    Item2= 24.95;//price of items in $
    Item3= 6.95;//price of items in $
    Item4= 12.95;//price of items in $
    Item5= 3.95;//price of items in $
    //Map/Process the Inputs -> Outputs
    stotal=Item1+Item2+Item3+Item4+Item5;//subtotal of the total price od items
    stax=stotal*.07;//7% sales tax
    total=stax+stotal;//total with the sales tax
    //Display Inputs/Outputs
    cout << "Item 1= " << "$" << Item1 << endl;
    cout << "Item 2= " << "$" << Item2 << endl;
    cout << "Item 3= " << "$" << Item3 << endl;
    cout << "Item 4= " << "$" << Item4 << endl;
    cout << "Item 5= " << "$" << Item5 << endl;
    cout << "Subtotal= " << "$" << stotal << endl;
    cout << "Tax= " << "$" << stax << endl;
    cout << "Total= " << "$" << total << endl;
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}

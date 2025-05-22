/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 5, 2025, 11:35 PM
 */

//System Libraries
#include <iostream> //Input Output Library
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants not Variables
//Science, Math, Conversions, Dimensions

//Function Prototypes

//Execution begins here at main
int main(int argc, char** argv) {
    //Set random number seed
    
    //Declare Variables
    int eatnC;//eaten cookies
    float bgofCok, ttserv, calser, ttlcal, cokper;
    //Initialize Variables
    bgofCok=30; //Cookies per bag
    ttserv=10; //Servings per bag
    calser=300;//Calories per serving
    cout << "Calorie Counter" << endl;
   
    cout << "How many cookies did you eat?" << endl ;
    cin >> eatnC;
    //Map/Process the Inputs -> Outputs'
    cokper= bgofCok/ttserv; // 40 / 10 = 4 cookies per serving
    ttlcal= (eatnC/cokper) * calser; //total calories eaten
    //Display Inputs/Outputs
    cout << fixed << setprecision(0); // Ensure 2 decimal places if needed
    cout << "You consumed " << ttlcal << " calories." ;
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}
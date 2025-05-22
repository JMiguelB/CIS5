/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 20, 2025, 9:52 PM
 * Purpose:  Rock, Paper, Scissor game
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <cstring>
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argc, char** argv) {
    //Set the random number seed
    
    //Declare Variables
    char p1,p2; //The 2 players in the game
    
    //Initialize or input i.e. set variable values
    cout << "Rock Paper Scissors Game" << endl;
    cout << "Input Player 1 and Player 2 Choices" << endl;
    cin >> p1 >> p2;
    
    //Uppercase
    p1 = toupper(p1);
    p2 = toupper(p2); 
    
    //Map the Inputs to the Outputs
    // Dependent if-else statements to determine result
    if (p1 == 'R') {
        if (p2 == 'S') {
            cout << "Rock breaks scissors.";
        } else if (p2 == 'P') {
            cout << "Paper covers rock." ;
        } else if (p2 == 'R') {
            cout << "Nobody wins." ;
        } else {
            cout << "Invalid input." ;
        }
    } else if (p1 == 'P') {
        if (p2 == 'R') {
            cout << "Paper covers rock." ;
        } else if (p2 == 'S') {
            cout << "Scissors cuts paper." ;
        } else if (p2 == 'P') {
            cout << "Nobody wins." ;
        } else {
            cout << "Invalid input.";
        }
    } else if (p1 == 'S') {
        if (p2 == 'P') {
            cout << "Scissors cuts paper.";
        } else if (p2 == 'R') {
            cout << "Rock breaks scissors.";
        } else if (p2 == 'S') {
            cout << "Nobody wins." ;
        } else {
            cout << "Invalid input.";
        }
    } else {
        cout << "Invalid input.";
    }
    
    //Display the Inputs and Outputs
    
    //Exit stage right or left!
    return 0;
}
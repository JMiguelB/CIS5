/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 * Created on March 20, 2025, 10:24 PM
 * Purpose: Horoscope Signs of the 
 *          same Element are most compatible.
 */

//System Libraries
#include <iostream>  //Input/Output Library
using namespace std;

//User Libraries

//Global Constants, no Global Variables are allowed
//Math/Physics/Conversions/Higher Dimensions - i.e. PI, e, etc...

//Function Prototypes

//Execution Begins Here!
int main(int argv,char **argc){
    //Random Seeds are set for the random number generator
	
    //Declare Variables
    string sign1,sign2,elem1,elem2;
	
    //Initialize Values
    cout<<"Horoscope Program which examines compatible signs."<<endl;
    cout<<"Input 2 signs."<<endl;
    cin>>sign1>>sign2;
	
    //Map the Inputs to Outputs - Process
    // Independent if statements to map sign1 to element
    if (sign1 == "Aries" || sign1 == "Leo" || sign1 == "Sagittarius")
        elem1 = "Fire";
    if (sign1 == "Taurus" || sign1 == "Virgo" || sign1 == "Capricorn")
        elem1 = "Earth";
    if (sign1 == "Gemini" || sign1 == "Libra" || sign1 == "Aquarius")
        elem1 = "Air";
    if (sign1 == "Cancer" || sign1 == "Scorpio" || sign1 == "Pisces")
        elem1 = "Water";

    // Independent if statements to map sign2 to element
    if (sign2 == "Aries" || sign2 == "Leo" || sign2 == "Sagittarius")
        elem2 = "Fire";
    if (sign2 == "Taurus" || sign2 == "Virgo" || sign2 == "Capricorn")
        elem2 = "Earth";
    if (sign2 == "Gemini" || sign2 == "Libra" || sign2 == "Aquarius")
        elem2 = "Air";
    if (sign2 == "Cancer" || sign2 == "Scorpio" || sign2 == "Pisces")
        elem2 = "Water";

	
    //Display and output the results
    if (elem1 == elem2) {
        cout << sign1 << " and " << sign2 << " are compatible " << elem1 << " signs.";
    }
    if (elem1 != elem2) {
        cout << sign1 << " and " << sign2 << " are not compatible signs.";
    }

    //Exit the program
    return 0;
}
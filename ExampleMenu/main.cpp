/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 18, 2025, 10:38 AM
 * Purpose:  Example of Menu
 */

//System Libraries
#include <iostream>  //Input Output Library
#include <string>
using namespace std;

//User Libraries

//Global Constants not Variables
//Science, Math, Conversions, Dimensions

//Function Prototypes

//Execution begins here at main
int main(int argc, char** argv) {
    //Set random number seed
    
    //Declare Variables
    unsigned char choice; //menu selection
    
    //Initialize Variables with a request for input using menu
    cout << "This is a menu for running any homework problem" << endl;
    cout << "Type 0 to Perform an Upper Case Conversion" << endl;
    cout << "Type 1 to Perform an Lower Case Conversion" << endl;
    cout << "Type 2 for Sorting 3 names in alphabetical order" << endl;
    cout << "Type 3 for Horoscope Signs" << endl;
    cout << "Type anything else to end the Program" << endl;
    cin >> choice;
    //Map/Process the Inputs -> Outputs
    switch(choice){
        case '0' :{
            //Declare Variables
            char letter;
            //Display Inputs/Outputs
            cout<<"This code converts lower case to upper case characters"<<endl;
            cout<<"Inpur the lower case letter"<<endl;
            cin>>letter;
            //Perform the conversion
            if(letter>=97 && letter<=122)letter-=32;
            //Display result
            cout<<"The conversion is "<<letter<<endl;
            break;
        }
        case '1' :{
            //Declare Variables
            char letter;
            //Display Inputs/Outputs
            cout<<"This code converts lower case to upper case characters"<<endl;
            cout<<"Inpur the lower case letter"<<endl;
            cin>>letter;
            //Perform the conversion
            if(letter>=65 && letter<=90)letter+=32;
            //Display result
            cout<<"The conversion is "<<letter<<endl;
            break;
        }
        case '2' :{
            //Declare Variables
            string name1, name2, name3;
            //Initialize or input i.e. set variable values
            cout << "Sorting Names\n";
            cout << "Input 3 names\n";
            cin >> name1 >> name2 >> name3;
            //Map inputs -> outputs

            //Display the outputs
           if(name1<=name2 && name2<=name3){
                cout <<name1<<endl<<name2<<endl<<name3;
            }else if(name1<=name3 && name3<=name2){
                cout <<name1<<endl<<name3<<endl<<name2;
            }else if(name2<=name1 && name1<=name3){
                cout <<name2<<endl<<name1<<endl<<name3;
            }else if(name2<=name3 && name3<=name1){
                cout <<name2<<endl<<name3<<endl<<name1;
            }else if(name3<=name1 && name1<=name2){
                cout <<name3<<endl<<name1<<endl<<name2;
            }else if(name3<=name2 && name2<=name1){
                cout <<name3<<endl<<name2<<endl<<name1;
            }
            break;
        }
        case '3' :{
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
            break;
        }
        default:{}
    }
    //Display Inputs/Outputs
    
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}

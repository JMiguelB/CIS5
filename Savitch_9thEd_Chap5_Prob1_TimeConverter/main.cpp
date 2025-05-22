/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: J Miguel Belarmino
 * Created on: May 8, 2025
 * Purpose: TimeConverter
 */
 
 #include <iostream> //input Output Library
 using namespace std;

bool input(int &h24, int &m24); //Validates and gets 24-hour input
void conTime(int h24, int m24, int &h12, int &m12, char &ap); //Converts to 12hr format
void output(int h24, int m24, int h12, int m12, char ap);// Outputs both formats

//main
int main(int argc, char** argv) {
    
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
    
    //Exit stage right
    return 0;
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


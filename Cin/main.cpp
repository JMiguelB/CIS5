/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on February 22, 2025, 7:07 PM
 * Purpose:  to show cin process
 */

// System Libraries
#include <iostream>  // Input Output Library
using namespace std;

// Execution begins here at main
int main() {
    // Declare Variables
    int fahrenheit;

    // Prompt the user for input
    cout << "Temp in °F: ";
    cin >> fahrenheit;  // Corrected input syntax

    // Convert Fahrenheit to Celsius
    float celsius = (fahrenheit - 32) / 1.8;

    // Display Inputs & Outputs
    cout << "F: " << fahrenheit << "°F" << endl;
    cout << "C: " << celsius << "°C" << endl;

    // Exit the Program
    return 0;
}
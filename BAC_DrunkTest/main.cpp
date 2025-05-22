/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on February 21, 2025, 11:58 PM
 */

// System Libraries
#include <iostream>
#include <cstdlib>   // For rand() function
#include <ctime>     // For time() function
#include <string>
#include <thread>    // For sleep
#include <chrono>    // For timing

using namespace std;

// Function Prototypes
float calculateBAC(float totalAlcohol, float weight, char gender, float hours);
bool drunkTest();
void speakResult(float BAC, bool passedTest);

int main() {
    // Declare Variables
    int choice, quantity;
    float weight, hours, totalAlcohol = 0.0f;
    char gender;

    // Alcohol Information
    const float BEER_ALC = 0.54f;
    const float WINE_ALC = 0.60f;
    const float LIQUOR_ALC = 0.60f;

    // User Input
    cout << "Enter your weight in pounds: ";
    cin >> weight;

    cout << "Enter your gender (M/F): ";
    cin >> gender;

    cout << "Enter the number of hours since drinking started: ";
    cin >> hours;

    // Alcohol Consumption Input
    cout << "\nChoose the type of alcohol consumed:\n";
    cout << "1. Beer (12 oz, 5% alcohol)\n";
    cout << "2. Wine (5 oz, 12% alcohol)\n";
    cout << "3. Liquor (1.5 oz per shot, 40% alcohol)\n";
    cout << "Enter your choice (1-3): ";
    cin >> choice;

    cout << "Enter the quantity consumed: ";
    cin >> quantity;

    // Calculate Total Alcohol Consumed
    switch (choice) {
        case 1: totalAlcohol = quantity * BEER_ALC; break;
        case 2: totalAlcohol = quantity * WINE_ALC; break;
        case 3: totalAlcohol = quantity * LIQUOR_ALC; break;
        default: 
            cout << "Invalid choice! Exiting program.\n";
            return 1; 
    }

    // Calculate BAC
    float BAC = calculateBAC(totalAlcohol, weight, gender, hours);

    // Display Result
    cout << "\nYour estimated BAC is: " << BAC << endl;

    // Legal Implications
    if (BAC >= 0.08f) {
        cout << "Warning: You are above the legal driving limit!\n";
    } else if (BAC > 0) {
        cout << "You may still experience impairment. Drink responsibly.\n";
    } else {
        cout << "You are sober or below measurable BAC levels.\n";
    }

    // Drunk Test
    bool passedTest = true;
    cout << "\nWould you like to take a quick test to check if you are drunk? (Y/N): ";
    char testChoice;
    cin >> testChoice;

    if (testChoice == 'Y' || testChoice == 'y') {
        passedTest = drunkTest();
    }

    // Speak the result
    speakResult(BAC, passedTest);

    return 0;
}

// Function to calculate BAC
float calculateBAC(float totalAlcohol, float weight, char gender, float hours) {
    float r = (gender == 'M' || gender == 'm') ? 0.73f : 0.66f;
    float BAC = ((totalAlcohol * 5.14f) / (weight * r)) - (0.015f * hours);
    return (BAC > 0) ? BAC : 0.0f;
}

// Function to perform a simple drunk test with time limits
bool drunkTest() {
    srand(time(0));
    time_t startTime, endTime;
    
    cout << "\n== DRUNK TEST ==";
    
    // Typing Test with Time Limit
    cout << "\n1. Type the following exactly as shown within 5 seconds: 'I am not drunk!'\n";
    cout << "   Your input: ";

    cin.ignore();
    startTime = time(0);
    string userInput;
    getline(cin, userInput);
    endTime = time(0);

    if (endTime - startTime > 5) {
        cout << "   ❌ Time's up! You took too long!\n";
        return false;
    } else if (userInput != "I am not drunk!") {
        cout << "   ❌ Incorrect typing! You might be impaired.\n";
        return false;
    } else {
        cout << "   ✅ Typing test passed!\n";
    }

    // Math Test with Time Limit
    cout << "\n2. Solve this simple math problem within 5 seconds: ";
    int num1 = rand() % 10 + 1;
    int num2 = rand() % 10 + 1;
    int correctAnswer = num1 + num2;

    cout << num1 << " + " << num2 << " = ";
    int userAnswer;

    startTime = time(0);
    cin >> userAnswer;
    endTime = time(0);

    if (endTime - startTime > 5) {
        cout << "   ❌ Time's up! You took too long!\n";
        return false;
    } else if (userAnswer != correctAnswer) {
        cout << "   ❌ Incorrect math answer! You might be impaired.\n";
        return false;
    } else {
        cout << "   ✅ Math test passed!\n";
    }

    return true;
}

// Function to make the program speak the result
void speakResult(float BAC, bool passedTest) {
    string message;

    if (BAC >= 0.08f) {
        message = "Warning! You are above the legal limit to drive.";
    } else if (BAC > 0) {
        message = "You may still be impaired. Please drink responsibly.";
    } else {
        message = "You are sober.";
    }

    if (!passedTest) {
        message += " You failed the drunk test. You might be impaired. Do not drive!";
    } else {
        message += " You passed the drunk test.";
    }

    // Print message
    cout << "\n" << message << endl;

    // Make macOS speak the result
    string command = "say \"" + message + "\"";
    system(command.c_str());
}
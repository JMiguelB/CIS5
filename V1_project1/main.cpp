/* 
 * File:   main.cpp
 * Author: J Miguel Belarmino
 * Created on May 6, 2025, 4:05 PM
 * Purpose:  Blackjack(21) Project
 */

//System Libraries
#include <iostream>  // Input/Output operations
#include <iomanip>   // Formatting output (e.g. setprecision)
#include <ctime>     // Time functions for random seed
#include <cstdlib>   // Random number generation
#include <string>    // For using strings
#include <fstream>   // File stream library for input/output
using namespace std;

//Global Constants not Variables
const int MINCARD = 2;   // Minimum card value (2)
const int MAXCARD = 11;  // Maximum card value (11, Ace as 11)
const int MAXVAL = 21;   // Blackjack limit

int main(int argc, char** argv) {
    srand(static_cast<unsigned int>(time(0))); // Initialize random seed

    // Declare variables
    int pCards, cCards, pTotal, cTotal; // Player and dealer card and total values
    int wins = 0, rounds = 0;           // Track wins and rounds played
    float winProb;                     // Win probability percentage
    char move;                         // Player choice: hit or stand
    bool play;                         // Continue playing flag
    string name;                       // Player's name
    fstream in, out;                   // File streams for input and output
    bool found = false;                // Flag to indicate if existing player found

    // Ask for and store player name
    cout << "Enter player's name: "; 
    cin >> name;

    // Attempt to load previous progress
    in.open("blackjack_" + name + ".dat", ios::in); // Try to load player-specific file
    if (in.is_open()) {
        string temp;
        while (in >> temp) {
            if (temp == "Wins:") in >> wins;
            else if (temp == "Rounds:") in >> rounds;
        }
        in.close();
        found = true;
    }

    // Greet player
    if (found) {
        cout << "Welcome back, " << name << "! Resuming your progress...\n";
    } else {
        cout << "New player detected. Starting fresh.\n";
    }

    // Open player-specific file for writing
    out.open("blackjack_" + name + ".dat", ios::out);
    out << "Player: " << name << endl;

    play = true;
    do {
        pTotal = 0; 
        cTotal = 0;

        // Initial card draws
        pCards = rand() % 20 + MINCARD; // Draw card between 2–21
        pTotal += pCards;
        cCards = rand() % 10 + MINCARD; // Dealer draws between 2–11
        cTotal += cCards;

        // Show starting hands
        cout << name << " drew a " << pCards << " Total of = " << pTotal << endl;
        cout << "Dealer's first card is a " << cCards << " Total of = " << cTotal << endl;

        // Player's turn
        do {
            cout << "Hit(h) or Stand(s)? : ";
            cin >> move;
            if (move == 'h' || move == 'H') {
                if (pTotal <= 10) {
                    pCards = rand() % 10 + MINCARD;
                } else {
                    pCards = rand() % 10 + 1;
                }
                pTotal += pCards;
                cout << name << " hit a " << pCards << " Total of = " << pTotal << endl;
            }
            // Evaluate outcome
            if (pTotal > MAXVAL) {
                cout << name << " Busted! :'{ (Over 21)" << endl;
                move = 'x'; // Exit loop
            }
            if (pTotal == MAXVAL) {
                cout << name << " Blackjack/WINNER " << endl;
                wins++;
                move = 'x'; // Exit loop
            }    
        } while (move == 'h' || move == 'H');

        // Dealer plays if player is still in
        if (pTotal < MAXVAL) {
            cout << "Dealer's turn" << endl;
            while (cTotal < 17) {
                if (cTotal <= 10) {
                    cCards = rand() % 10 + MINCARD;
                } else {
                    cCards = rand() % 10 + 1;
                }
                cTotal += cCards;
                cout << "Dealer hit a " << cCards << " Total of = " << cTotal << endl;
            }

            // Determine winner
            if (cTotal > MAXVAL) {
                cout << "Dealer Busted! ;) (Over 21)" << endl;
                cout << name << " is a WINNER! :)" << endl;
                wins++;
            } else if (cTotal > pTotal) {
                cout << "Dealer wins" << endl;
            } else if (cTotal == pTotal) {
                cout << "DRAW!" << endl;
            } else {
                cout << name << " is a WINNER! :)" << endl;
                wins++;
            }
        }

        // Track game stats
        rounds++;
        winProb = (100.0 * wins) / rounds;
        cout << fixed << setprecision(1);
        cout << "Win rate= " << winProb << "% (" << wins << "/" << rounds << ")" << endl;

        // Ask to continue
        char again;
        cout << "Do you wanna play again?(y/n): ";
        cin >> again;
        play = (again == 'y' || again == 'Y');

    } while (play);

    // Save progress
    out << fixed << setprecision(1);
    out << "Wins: " << wins << endl;
    out << "Rounds: " << rounds << endl;
    out << "Win rate= " << winProb << "% (" << wins << "/" << rounds << ")" << endl;
    out.close();

    return 0;
}

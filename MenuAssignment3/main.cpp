/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on March 25, 2025, 11:12 AM
 * Purpose:  Menu to run Assignment 3 problems
 */

//System Libraries
#include <iostream>  //Input Output Library
#include <string> //String functions
#include <iomanip> //Formatting
#include <cstring> //C-string functions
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
    //Initialize Variables
    cout << "This is a menu for running any problem in Assignment 3."<<endl;
    cout << "Please select an option by typing the corresponding number:"<<endl;
    cout << "Type 1 to sort three names in alphabetical order."<<endl;
    cout << "Type 2 to calculate earned points with books purchased."<<endl;
    cout << "Type 3 to calculate bank charges."<<endl;
    cout << "Type 4 to sort racers base on time."<<endl;
    cout << "Type 5 to calculate internet service provider bill."<<endl;
    cout << "Type 6 for rock, paper, scissor game."<<endl;
    cout << "Type 7 for Roman Numeral conversion"<<endl;
    cout << "Type 8 Horoscope sign compatibility"<<endl;
    cout << "Any other key - Exit the program" << endl;
    cin >> choice;
    
    //Map/Process the Inputs -> Outputs
    //Run selected problem
    switch(choice){
        case '1' :{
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
        case '2' :{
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
            break;
        }
        case '3' :{
            //Declare Variables
            int nchecks;
            float balance,
                  mthFee, //Monthly fee
                  lowbFee, // Low balance fee
                  chkFee, //Check fee
                  newBal;// new balance
            //Initialize or input i.e. set variable values
            cout << "Monthly Bank Fees" << endl;
            cout << "Input Current Bank Balance and Number of Checks" << endl;
            cin >> balance >> nchecks;

            //Map inputs -> outputs
            // Error checks
            if (nchecks<0) { 
                cout << "Negative Checks!" << endl;
                return 1;
            }

            if (balance<0) {
                cout << "Your account is Overdrawn!" << endl;
                return 2;
            }

            // Monthly base fee
            mthFee=10.00; //Fixed amount ($10 / month)
            lowbFee=0; //Charge if balance is < $400; first, assume its 0.
            chkFee=0; // assume its 0

            // Low balance fee
            if (balance<400) 
              lowbFee=15.00;

            // Check fee calculation
                 if (nchecks<20) //$.10 each for fewer than 20 checks
              chkFee=0.10 * nchecks;
            else if (nchecks<40) //$.08 each for 20–39 checks
              chkFee=0.08 * nchecks;
            else if (nchecks<60) //$.06 each for 40–59 checks
              chkFee=0.06 * nchecks;
            else                 //$.04 each for 60 or more checks
              chkFee=0.04 * nchecks;

            // Calculate new balance
            newBal = balance - mthFee - lowbFee - chkFee;

            //Display the outputs
            cout << fixed << setprecision(2);
            cout << left << setw(12) << "Balance" << "$" << right 
                    << setw(9) << balance << endl; 
            cout << left << setw(12) << "Check Fee" << "$" << right 
                    << setw(9) << chkFee << endl;
            cout << left << setw(12) << "Monthly Fee" << "$" << right 
                    << setw(9) << mthFee << endl;
            cout << left << setw(12) << "Low Balance" << "$" << right 
                    << setw(9) << lowbFee << endl;
            cout << left << setw(12) << "New Balance" << "$" << right 
                    << setw(9) << newBal;
            break;
        }
        case '4' :{
            //Declare Variables
            string racer1, racer2, racer3;
            int t1, t2, t3;
            //Initialize or input i.e. set variable values
            cout << "Race Ranking Program"<< endl;
            cout << "Input 3 Runners"<<endl;
            cin >> racer1;
            cin >> t1; 
            if(t1<0){
                cout << "Error";
                return 0;
            }
            cin >> racer2;
            cin >> t2;
            if(t2<0){
                cout << "Error";
                return 0;
            }
            cin >> racer3;
            cin >> t3;
            if(t3<0){
                cout << "Error";
                return 0;
            }
            //Map inputs -> outputs

            //Display the outputs
            cout << "Their names, then their times" << endl;
           if(t1<=t2 && t2<=t3){
                cout <<racer1<<"\t"<<setw(3)<<t1<<endl<<racer2<<"\t"
                        <<setw(3)<<t2<<endl<<racer3<<"\t"<<setw(3)<<t3;

            }else if(t1<=t3 && t3<=t2){
                cout <<racer1<<"\t"<<setw(3)<<t1<<endl<<racer3<<"\t"
                        <<setw(3)<<t3<<endl<<racer2<<"\t"<<setw(3)<<t2;

            }else if(t2<=t1 && t1<=t3){
                cout <<racer2<<"\t"<<setw(3)<<t2<<endl<<racer1<<"\t"
                        <<setw(3)<<t1<<endl<<racer3<<"\t"<<setw(3)<<t3;

            }else if(t2<=t3 && t3<=t1){
                cout <<racer2<<"\t"<<setw(3)<<t2<<endl<<racer3<<"\t"
                        <<setw(3)<<t3<<endl<<racer1<<"\t"<<setw(3)<<t1;

            }else if(t3<=t1 && t1<=t2){
                cout <<racer3<<"\t"<<setw(3)<<t3<<endl<<racer1<<"\t"
                        <<setw(3)<<t1<<endl<<racer2<<"\t"<<setw(3)<<t2;

            }else if(t3<=t2 && t2<=t1){
                cout <<racer3<<"\t"<<setw(3)<<t3<<endl<<racer2<<"\t"
                        <<setw(3)<<t2<<endl<<racer1<<"\t"<<setw(3)<<t1;

            }
            break;
        }
        case '5' :{
            //Declare Variables
            int numHrs;
            float bill;
            char package;

            //Initialize or input i.e. set variable values
            cout << "ISP Bill" << endl;
            cout << "Input Package and Hours"<< endl;
            cin >> package >> numHrs;

            //Validation
            package = toupper(package);
            if (package < 'A' || package > 'C') { 
                cout << "You must enter A, B, or C!" << endl;
                return 1; //Error code 1
            }

            if (numHrs < 0 || numHrs > 744) {
                cout << "Hours must be between 0 and 744!" << endl;
                return 2; // Error code 2
            }

            //Map inputs -> outputs
            /*Package A: For $9.95 per month 10 hours of access are provided. 
            Additional hours are $2.00 per hour.
            Package B: For $14.95 per month 20 hours of access are provided. 
            Additional hours are $1.00 per hour.
            Package C: For $19.95 per month unlimited access is provided.
            */
            switch( package ) {
                case 'A':
                     bill = 9.95;
                     if ( numHrs > 10 )
                        bill += 2.00 * (numHrs - 10);
                        break;

                case 'B':
                     bill = 14.95;
                     if ( numHrs > 20 )
                        bill += 1.00 * (numHrs - 20);
                        break;

                case 'C':
                     bill = 19.95;
                        break;        
            }

            //Display the outputs
            cout << fixed << setprecision(2);
            cout << "Bill = $" << setw(6) << bill;
            break;
        }
        case '6' :{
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
            break;
        }
        case '7' :{
            //Declare Variables
            unsigned short arabic; // Arabic number 1-3999
            string         rmnNum; // Conversion 
            unsigned char n1000s,n100s,n10s,n1s;
            //Initialize or input i.e. set variable values
            cout << "Arabic to Roman numeral conversion." << endl;
            cout << "Input the integer to convert."<<endl;
            cin>>arabic;
            n1000s= arabic/1000;
            n100s = arabic%1000/100;
            n10s  = arabic%100/10;
            n1s   = arabic%10;


            //Map inputs -> outputs
            // Check for out-of-range input
            if (arabic < 1000 || arabic > 3000) {
                cout << arabic << " is Out of Range!";
                return 1; //Number out of range
            }

            //Switch case for 1000s
            switch(n1000s){
                case 3: rmnNum+='M';
                case 2: rmnNum+='M';
                case 1: rmnNum+='M';
            }

            //Independent if for 100s
            if(n100s==9)rmnNum+="CM";
            if(n100s==8)rmnNum+="DCCC";
            if(n100s==7)rmnNum+="DCC";
            if(n100s==6)rmnNum+="DC";
            if(n100s==5)rmnNum+="D";
            if(n100s==4)rmnNum+="CD";
            if(n100s==3)rmnNum+="CCC";
            if(n100s==2)rmnNum+="CC";
            if(n100s==1)rmnNum+="C";

            //Turnary Operator for 10s
            rmnNum+= n10s==9? "XC":
                     n10s==8? "LXXX":
                     n10s==7? "LXX":
                     n10s==6? "LX":
                     n10s==5? "L":
                     n10s==4? "XL": 
                     n10s==3? "XXX":
                     n10s==2? "XX":
                     n10s==1? "X":"";

            //dependent if for 1s
                 if(n1s==9)rmnNum+="IX";
            else if(n1s==8)rmnNum+="VIII";
            else if(n1s==7)rmnNum+="VII";
            else if(n1s==6)rmnNum+="VI";
            else if(n1s==5)rmnNum+="V";
            else if(n1s==4)rmnNum+="IV";
            else if(n1s==3)rmnNum+="III";
            else if(n1s==2)rmnNum+="II";
            else if(n1s==1)rmnNum+="I";

            //Display the outputs
            cout<< arabic << " is equal to " << rmnNum ;
            break;
        }
        case '8' :{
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
    }
    
    //Display Inputs/Outputs
    
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}

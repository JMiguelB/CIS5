/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 *
 * Created on April 3, 2025, 10:08 AM
 * Purpose: Menu Assignment 4
 */

//System Libraries
#include <iostream>  //Input Output Library
#include <iomanip> //formatting
using namespace std;

//User Libraries

//Global Constants not Variables
//Science, Math, Conversions, Dimensions
const float LITPGAL = 0.264179; //Litters per gallon
//Function Prototypes

//Execution begins here at main
int main(int argc, char** argv) {
    //Set random number seed
    
    //Declare Variables
    unsigned char choice; //menu selection
    
    do{
        //Initialize Variables with a request for input using menu
        cout << "\nThis is a menu for running any problem in Assignment 4."
                <<endl;
        cout << "Please select an option by typing the corresponding number:"
                <<endl;
        cout << "Type 0 to Sum the Sequence." << endl;
        cout << "Type 1 to Calculates the Payment in Pennies." << endl;
        cout << "Type 2 for a loop that lets the user enter a series of"
                " integers."<< endl;
        cout << "Type 3 for a program should display Rectangle with same "
                "number of rows as columns." << endl;
        cout << "Type 4 for a program to Display the following pattern given"
                " an input of 10."<<endl;
        cout << "Type 5 for MPG conversion Problem."<<endl;
        cout << "Type 6 for Fuel Efficiency Problem."<<endl;
        cout << "Type 7 for Rate of Inflation"<<endl;
        cout << "Type 8 for Calculation of estimated price of the item in"
                " one and in two years."<<endl;
        cout << "Type 9 for Maximum of first 2 parameters then Maximum"
                " of 3 parameters."<<endl;
        cout << "Any other key - Exit the program" <<endl;
        cin >> choice;
        //Map/Process the Inputs -> Outputs
        switch(choice){
            case '0' :{
                //Declare Variables
                int n;
                unsigned int sum =0;
                //Initialize or input i.e. set variable values
                cin >> n;
                //Map inputs -> outputs
                for (int i = 1; i <= n; i++)
                    sum += i;

                //Display the outputs
                cout << "Sum = " << sum;
                break;
            }
            case '1' :{
                //Declare Variables
                short int days;
                //unsigned int pennies
                int pennies = 1, // Salary starts at 1 penny
                    sum   = 0; // Total earnings
                float   pay;  // Final pay to display
                //Initialize or input i.e. set variable values
                do { // loop
                    cin >> days;
                    if (days < 1)
                        cout << "Days must be 1 or greater" << endl;
                } while (days < 1);
                //Map inputs -> outputs

                for (int i=0; i<days; i++){
                    sum+=pennies;
                    pennies*=2;
                }
                //Display the outputs
                cout << fixed << setprecision(2) << showpoint;
                cout << "Pay = $" << (sum /100.0);
                break;
            }
            case '2' :{
                //Declare Variables
                int min, max, value;
                //Initialize or input i.e. set variable values
                min=max=-99;
                value=0;
                //Map inputs -> outputs
                // loop
                while(value != -99){
                    cin >> value;
                    if (value != -99){
                        if (min == -99 || value < min)
                            min=value;
                        if (max == -99 || value > max)
                            max=value;
                    }
                }

                //Display the outputs
                cout << "Smallest number in the series is " << min << endl;
                cout << "Largest  number in the series is " << max;
                break;
            }
            case '3' :{
                //Declare Variables
                int size;
                char c; //character used to make the rectangle
                //Initialize or input i.e. set variable values
                c= 'X';
                cin >> size >> c;

                //Map inputs -> outputs

                //Display the outputs
                for (int i = 0; i < size-1; i++){ //loop through rows
                    for (int j= 0; j < size; j++) //loop through columns
                        cout<<c;
                        cout<<endl;
                }
                for(int j = 0; j < size; j++) //loop through columns
                    cout<<c;
                break;
            }
            case '4' :{
                //Declare Variables
                int t;
                //Initialize or input i.e. set variable values
                cin>>t; 
                //Map inputs -> outputs
                for (int i = 0; i < t; i++){ //loop through rows
                    for (int j= 0; j <= i; j++) //loop through columns
                        cout<<"+";
                        cout<<endl;
                }
                for (int i = t-1; i >= 0; i--){ //loop through rows
                    for (int j= 0; j <= i; j++) //loop through columns
                        cout<<"+";
                    if(i != 0 )
                        cout<<endl;
                }
                break;
            }
            case '5' :{
                //Declare Variables
                float liters, miles;
                char again;

                cout << setprecision(2) << fixed;
                do{
                    //Initialize or input i.e. set variable values
                    cout<<"Enter number of liters of gasoline:"<<endl<<endl;
                    cin>> liters;
                    cout<<"Enter number of miles traveled:"<<endl<<endl;
                    cin>> miles;

                    //Map inputs -> outputs
                    float gallons = liters*LITPGAL; //conversion to gallons
                    float mpg= miles / gallons;

                    //Display the outputs
                    cout<<"miles per gallon:"<<endl;
                    cout << mpg << endl;

                    cout<<"Again:"<<endl; 
                    cin>>again;

                    if( !(again == 'n' || again == 'N'))
                        cout << endl;

                }while(! (again == 'n' || again == 'N'));
                break;
            }
            case '6' :{
                //Declare Variables
                float liters1, liters2, miles1, miles2;
                char again;

                cout << setprecision(2) << fixed;
                //Initialize or input i.e. set variable values
                do{
                    cout<<"Car 1"<<endl;
                    cout<<"Enter number of liters of gasoline:"<<endl;
                    cin>> liters1;
                    cout<<"Enter number of miles traveled:"<<endl;
                    //Map inputs -> outputs
                    cin>>  miles1;
                    float gal1 = liters1*LITPGAL; //conversion to gallons
                    float mpg1= miles1 / gal1;
                    //Display the outputs
                    cout<<"miles per gallon: "<< mpg1 << endl;
                    cout<<endl;
                    cout<<"Car 2"<<endl;
                    cout<<"Enter number of liters of gasoline:"<<endl;
                    cin>> liters2;
                    cout<<"Enter number of miles traveled:"<<endl;
                    //Map inputs -> outputs
                    cin>> miles2;
                    float gal2 = liters2*LITPGAL; //conversion to gallons
                    float mpg2= miles2 / gal2;
                    //Display the outputs
                    cout<<"miles per gallon: "<< mpg2 << endl << endl;

                    // Compare efficiencies
                    if (mpg1 > mpg2)
                        cout << "Car 1 is more fuel efficient" << endl<<endl;
                    else if (mpg2 > mpg1)
                        cout << "Car 2 is more fuel efficient" << endl<<endl;
                    else
                        cout << "Both cars have the same fuel efficiency" 
                                <<endl<<endl;

                    cout<<"Again:"<<endl; 
                    cin>>again;

                    if( !(again == 'n' || again == 'N'))
                        cout << endl;
                }while(! (again == 'n' || again == 'N'));
                break;
            }
            case '7' :{
                //Declare Variables
                float purcPri,   //Purchase price
                       oldPri,  //old price
                      infRate; //Inflation Rate/yr
                char again;

                //Initialize Values
                do{
                    cout << "Enter current price:" << endl;
                    cin>>purcPri;
                    cout << "Enter year-ago price:" << endl;
                    cin>>oldPri;

                    float diff = purcPri - oldPri;
                    float rate = diff/ oldPri;
                    infRate= rate * 100;

                    cout << setprecision(2)<<fixed;
                    cout << "Inflation rate: " << infRate <<"%"<< endl<<endl;
                    cout<<"Again:"<<endl;
                    cin>>again;

                    if (again == 'y'||again == 'Y')
                    cout<<endl;

                }while(again == 'y'||again == 'Y');
                break;
            }
            case '8' :{
                //Declare Variables
                float purcPri,   //Purchase price
                       oldPri,  //old price
                      infRate; //Inflationt Rate/yr
                char again;

                //Initialize Values
                do{
                    cout << "Enter current price:" << endl;
                    cin>>purcPri;
                    cout << "Enter year-ago price:" << endl;
                    cin>>oldPri;

                    float diff = purcPri - oldPri; //difference of price
                    float rate = diff/ oldPri; //to decimal
                    infRate= rate * 100; //Inflation rate to %
                    //Estimate price in one year and two years
                    float price1 = purcPri + (purcPri * rate);
                    float price2 = price1 + ( price1 * rate);

                    cout << setprecision(2)<<fixed;
                    cout << "Inflation rate: " << infRate <<"%"<< endl<<endl;

                    //Output estimated future prices
                    cout << "Price in one year: $" << price1 << endl;
                    cout << "Price in two year: $" << price2 << endl << endl;

                    cout<<"Again:"<<endl;
                    cin>>again;

                    if (again == 'y'||again == 'Y')
                    cout<<endl;

                }while(again == 'y'||again == 'Y');
                break;
            }
            case '9' :{
                //Declare Variables
                float num1, num2, num3;
                //Initialize or input i.e. set variable values
                cout << "Enter first number:" << endl <<endl;
                cin >> num1;
                cout << "Enter Second number:" << endl <<endl;
                cin >> num2;
                cout << "Enter third number:" << endl <<endl;
                cin >> num3;
                //Map inputs -> outputs
                float max1 = (num1>num2)?num1:num2;//Find max of first 2 numbers

                //Find max of all 3 numbers
                float max2;
                if (num1 > num2 && num1 > num3){
                    max2 =num1;  // if num1 is the largest
                }
                else {
                    if (num2 > num3)
                        max2 = num2; // if num2 is the largest
                    else
                        max2 = num3; // if num3 is the largest
                }
                //Display the outputs
                cout << fixed << setprecision(1) << showpoint;
                cout << "Largest number from two parameter function:" <<endl;
                cout << max1 << endl;
                cout << endl;
                cout << "Largest number from three parameter function:" <<endl;
                cout << max2 << endl;
                break;
            }
        }    
    }while(choice>='0'&&choice<='9');
    //Display Inputs/Outputs
    
    //Clean up memory and files
    
    //Exit the Program
    return 0;
}

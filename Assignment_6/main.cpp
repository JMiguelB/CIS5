/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: miguelbelarmino
 * Created on May 21, 2025, 07:08 PM
 * Purpose: Menu Assignment 4
 */

//System Libraries
#include <iostream>  //Input/Output Library
#include <cstdlib>   //Srand
#include <ctime>     //Time to set random number seed
#include <cmath>     //Math Library
#include <iomanip>   //Format Library
using namespace std;

//User Libraries

//Global Constants Only!
const int COLS=6;
//Function Prototypes
void Menu();
int  getN();
void def(int);
void problem1();
void problem2();
void problem3();
void problem4();
void problem5();
void problem6();
void problem7();
void problem8();
void fillTbl1(int [][COLS],int);
void prntTbl1(const int [][COLS],int);
void fillTbl2(int [][COLS],int);
void prntTbl2(const int [][COLS],int);
void  init3(int [],int);//Initialize the array
void  print(int [],int,int);//Print the array
void  revrse(int [],int);;//Reverse the array
void  init4(float [],int);//Initialize the array
float avgX(float [],int);//Calculate the Average
float stdX(float [],int);//Calculate the standard deviation
void print5(const string &);
void read(const char [],string &);
int  compare(const string &,const string &,string &);
void fillAry(int [],int);
bool linSrch(int [],int,int,int&);
void prntAry(int [],int,int);
void selSrt(int [],int);
bool binSrch(int [],int,int,int&);
void bublSrt(int [],int);
//Execution Begins Here!
int main(int argc, char** argv) {
    //Set a Random number seed here.
    
    //Declare Main variables here.
    int inN;
    
    //Loop on each problem
    
    do{
        Menu();
        inN=getN();
        switch(inN){
            case 1:    problem1();break;
            case 2:    problem2();break;
            case 3:    problem3();break;
            case 4:    problem4();break;
            case 5:    problem5();break;
            case 6:    problem6();break;
            case 7:    problem7();break;
            case 8:    problem8();break;
            default:   def(inN);
	}
    }while(inN >= 1 && inN <= 8); // Exit loop when input is not 1-9
    //Exit Stage Right Here!
    return 0;
}

void Menu(){
    cout<<endl;
    cout<<"Type 1 to execute Problem 1"<<endl;
    cout<<"Type 2 to execute Problem 2"<<endl;
    cout<<"Type 3 to execute Problem 3"<<endl;
    cout<<"Type 4 to execute Problem 4"<<endl;
    cout<<"Type 5 to execute Problem 5"<<endl;
    cout<<"Type 6 to execute Problem 6"<<endl;
    cout<<"Type 7 to execute Problem 7"<<endl;
    cout<<"Type 8 to execute Problem 8"<<endl;
    cout<<"Type anything else to exit."<<endl<<endl;
}

int  getN(){
    int inN;
    cin>>inN;
    return inN;
}

void def(int inN){
    cout<<endl<<"Typing "<<inN<<" exits the program."<<endl;
}

void problem1(){
    //Declare Variables
    const int ROWS=6;
    int tablSum[ROWS][COLS];
    
    //Initialize or input i.e. set variable values
    fillTbl1(tablSum,ROWS);
    
    //Display the outputs
    prntTbl1(tablSum,ROWS);
}

void problem2(){
    //Declare Variables
    const int ROWS=6;
    int tblProd[ROWS][COLS];
    
    //Initialize or input i.e. set variable values
    fillTbl2(tblProd,ROWS);
    
    //Display the outputs
    prntTbl2(tblProd,ROWS);
}

void problem3(){
    //Set the random number seed
    srand(static_cast<unsigned>(time(0)));
    
    //Declare Variables
    const int SIZE=50;
    int test[SIZE];
    
    //Initialize or input i.e. set variable values
    init3(test,SIZE);
    
    //Display the outputs
    
    //Reverse the Values
    revrse(test,SIZE);
    
    //Display the outputs
    print(test,SIZE,10);
}

void problem4(){
    //Set the random number seed
    srand(static_cast<unsigned>(time(0)));
    
    //Declare Variables
    const int SIZE=20;
    float test[SIZE];
    
    //Initialize or input i.e. set variable values
    init4(test,SIZE);
    
    //Display the outputs
    //print(test,SIZE,5);
    cout<<fixed<<setprecision(7);
    cout<<"The average            = "<<avgX(test,SIZE)<<endl;
    cout<<"The standard deviation = "<<stdX(test,SIZE)<<endl;
}

void problem5(){
    //Set the random number seed
    
    //Declare Variables
    string key,answers,score;
    char fileKey[]="key.dat",fileAns[]="answer.dat";
    float pRight;
    
    //Initialize or input i.e. set variable values
    read(fileKey,key);
    read(fileAns,answers);
    
    //Score the exam
    pRight=compare(key,answers,score);
    
    //Display the outputs
    //cout<<"Key     ";print(key);
   // cout<<"Answers ";print(answers);
    cout<<"C/W     ";print5(score);
    cout<<"Percentage Correct = "<<pRight/score.size()*100<<"%"<<endl;
    
}

void problem6(){
     //Set the random number seed
    srand(static_cast<unsigned int>(time(0)));
    
    //Declare Variables
    const int SIZE=100;
    int array[SIZE];
    int indx,val;
    
    //Initialize or input i.e. set variable values
    val=50;
    fillAry(array,SIZE);
    
    //Display the outputs
    //prntAry(array,SIZE,10);
    if(linSrch(array,SIZE,val,indx))
        cout<<val<<" was found at indx = "<<indx<<endl;
}

void problem7(){
    //Set the random number seed
    srand(static_cast<unsigned int>(time(0)));
    
    //Declare Variables
    const int SIZE=100;
    int array[SIZE];
    int indx,val;
    
    //Initialize or input i.e. set variable values
    fillAry(array,SIZE);

    //Sorted List
    selSrt(array,SIZE);
    
    //Display the outputs
    prntAry(array,SIZE,10);
    cout<<"Input the value to find in the array"<<endl;
    cin>>val;
    if(binSrch(array,SIZE,val,indx))
        cout<<val<<" was found at indx = "<<indx<<endl;
}

void problem8(){
    //Set the random number seed
    srand(static_cast<unsigned int>(time(0)));
    
    //Declare Variables
    const int SIZE=100;
    int array[SIZE];
    int indx,val;
    
    //Initialize or input i.e. set variable values
    fillAry(array,SIZE);

    //Sorted List
    bublSrt(array,SIZE);
    
    //Display the outputs
    prntAry(array,SIZE,10);
    cout<<"Input the value to find in the array"<<endl;
    cin>>val;
    if(binSrch(array,SIZE,val,indx))
        cout<<val<<" was found at indx = "<<indx<<endl;

}

void fillTbl1(int table[][COLS],int rows){ //Fill the table with the sums of two dice
    for (int dice1=1;dice1<=6;dice1++){
         for (int dice2=1;dice2<=6;dice2++){
             table[dice1-1][dice2-1]=dice1+dice2; //Store sum
         }
    }
}

void prntTbl1(const int table[][COLS],int rows){
    cout<<"Think of this as the Sum of Dice Table"<<endl;
    cout<<"           C o l u m n s"<<endl;
    cout<<"     |   1   2   3   4   5   6"<<endl;
    cout<<"----------------------------------"<<endl;
    
    char row_hdr[]=" ROWS ";
    
    for (int i=0;i<6;i++){    
        cout<<row_hdr[i]<<"  "<<i+1<<" |";
         for (int j=0;j<6;j++){
             cout<<setw(4)<<table[i][j];  //Print each sum
         }
         cout<<endl;
    }
}

void fillTbl2(int table[][COLS],int rows){  //Fill the table with the product of two dice
    for (int dice1=1;dice1<=6;dice1++){
         for (int dice2=1;dice2<=6;dice2++){
             table[dice1-1][dice2-1]=dice1*dice2;
         }
    }
}

void prntTbl2(const int table[][COLS],int rows){  //Print the product/multiplication table of two dice
    cout<<"Think of this as a Product/Muliplication Table"<<endl;
    cout<<"           C o l u m n s"<<endl;
    cout<<"     |   1   2   3   4   5   6"<<endl;
    cout<<"----------------------------------"<<endl;
    
    char row_hdr[]=" ROWS ";
    
    for (int i=0;i<6;i++){
        cout<<row_hdr[i]<<"  "<<i+1<<" |";
         for (int j=0;j<6;j++){
             cout<<setw(4)<<table[i][j];//Print each product
         }
         cout<<endl;
    }
}

void  init3(int a[],int size){//Initialize the array
    for(int i=0;i<size;i++)
    cin>>a[i];
}
void  print(int a[],int size,int numpRow){ //Print the array in rows with a specified number per line
    int count=0;
    for(int i=0; i<size; i++){
        cout<<setw(2)<<a[i]<<" ";
        count++;
        if(count==numpRow){
            cout<<endl;
            count=0;
        }
    }
}
void  revrse(int a[],int size){//Reverse the array
    for(int i=0; i<size/2;i++){
        int temp = a[size-1-i];
        a[size-1-i] = a[i];
        a[i]= temp;
    }
}

void  init4(float a[],int n) {  //Read float values into array
    for(int i=0;i<n;i++)
        cin>>a[i];
}

float avgX(float a[],int n) { //Calculate the average (mean
    float sum=0;
    for(int i=0; i<n;i++)
        sum+=a[i];
        
    return sum/n;
}

float stdX(float a[],int n) {  //Calculate the standard deviation
    float mean=avgX(a,n);
    float sum=0; //calc sum of squares
    for(int i=0; i<n;i++)
        sum+=(a[i] - mean) *(a[i] - mean);
    return sqrt(sum/(n-1));
}

void print5(const string &content) { //Print a string with space between characters
    for( int i=0; i<content.size(); i++)
    cout<<content[i]<<' ';
    cout<<endl;
}

void read(const char fname[],string &content){ //Read characters from input and store into a string
    char c;
    string s;
    cin>>s; //"Input answers"
    content="";
    for(int i=0; i<20; i++) {
        cin>>c;
        content += c;
    }
}
//Compare two strings and return how many characters matched
int  compare(const string &key,const string &answers,string &testOut) {
    int pRight=0;
    testOut="";
    for(int i=0; i<20; i++){
        if(key[i]==answers[i]){
            testOut +="C"; //Correct answer
            pRight++;
        }else{
            testOut+="W"; //wrong answers
        }
    }
    return pRight;
}

void fillAry(int a[],int n) {
    for (int i=0;i<n;i++){
        cin>>a[i];  //input values into array
    }
}
//Linear search for a value in an array
bool linSrch(int a[],int n,int val,int &index) {
    for (int i=0;i<n;i++){
        if(a[i]==val) {
            index=i; //Found value
            return true;
        }
    }
    return false; //Value not found
}

void prntAry(int a[],int n,int perLine) {  //Display the array contents
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
        if(i%perLine==(perLine-1))cout<<endl;
    }
    cout<<endl;
} 

void selSrt(int a[],int n){
    for(int i=0;i<n-1;i++) { //Loop to find the index of the smallest element
        int minIndx=i;
        for(int j=i+1;j<n;j++){ //finding the highest one 
            if( a[j]<a[minIndx]){ //comparing
                minIndx=j;
            }
        }
        //swap at the end found minimum with the element at index i
        int temp=a[i];
        a[i]=a[minIndx];
        a[minIndx]=temp;
    }
}


bool binSrch(int a[],int n,int val,int &index) {
    int high=n-1,low=0;
    do{
        int middle=(high+low)/2;  //Find the midpoint of current range
        if(val==a[middle]){
            index=middle;  //Value found at midpoint
            return true;
        }else if(val<a[middle]){   //finding value less than half
            high=middle-1;    //Search the left half
        }else{
            low=middle+1;     //Search the right half
        }
    }while(low<=high);  //Continue until search range
    return false;       //Value not found
}

void bublSrt(int a[],int n){  //Sort array using bubble sort
    bool swap;
    do {
        swap=false;  //Flag to detect if any swaps occur
        for(int i=0;i<n-1;i++){
            if(a[i]>a[i+1]){
                //Swap adjacent elements if they are in the wrong order
                int temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;
                swap=true;  //Set flag to true since a swap occurred
            }
        }
        n--;  //Reduce the range
    }while(swap); //Repeat until no swaps occur
}

/*Cin>> --> stand for Console input and >> stand  for Extraction

*/

#include<iostream>
using namespace std;

//from given i/p letter find which is vowel or consonant
//given a no. check if it is divisible by 3 and 5
//given a no. check if it is divisible by either 3 or 5

//taking user input in c++
/*
int main(){
    int num1;
    cout<<"enter any no. num1=";
    cin>>num1;
    cout<<"no. you enter is="<<num1;
    return 0;
}
*/

//add two no. which are user input
/*
int main(){
    int num1, num2, sum;
    cout<<"enter num1=";
    cin>>num1;
    cout<<"enter num2=";
    cin>>num2;
    //cin>>num1>>num2 //aise v likh skte hai
    sum=num1+num2;
    cout<<"sum="<<sum;
    return 0;
}
*/

//hw solution:-given year is leap year or not
/*
int main(){
    int year;
    cout<<"enter year=";
    cin>>year;
    if(year%100!=0){
        if(year%4==0){
            cout<<year <<" is a leap year";
        }
        else{
            cout<<year <<" not a leap year";
        }
    }
    else{
        if(year%400==0){
            cout<<year <<" is a leap year--->but century";
        }
        else{
            cout<<year <<" is not a leap year--->but century";
        }
    }
    return 0;
}
*/


//LOOP
//print all natural no. till 99
/*
int main(){
    for(int i=1; i<100; i++){
        cout<<i<<" ";
    }
    return 0;
}
*/

//print all even no. from 1 to 20
/*
int main(){
    for(int i=1; i<=20; i++){
        if(i%2==0){
            cout<<i<<" ";
        }
    }
    return 0;
}
*/

//print the num untill user doen't give num other than even num
int main(){
    while(true){
        int num;
        cout<<"enter desire no. :";
        cin>>num;
        if(num%2==0){
            cout<<num<<" is even no."<<"\n";
        }
        else{
            cout<<num<<"not a even no.";
            break;//it terminates the one loop in which it is placed, uske baad wala sara code work krega
            // return 0;//ye krne se neeche ka koi v code nhi run krega
        }
    }
}


//hw:-check if the no. is prime or not

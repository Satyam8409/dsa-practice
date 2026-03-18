#include<iostream>
using namespace std;

/*Q9.
    space:totalNoOfRow-row
    star:2*row-1

int main(){
    int row;
    cout<<"enter row:";
    cin>>row;
    for(int i=1; i<=row; i++){
        for(int j=1; j<=row-i; j++){
            cout<<" ";
        }
        for(int k=1; k<=2*row-1; k++){
            cout<<"*";
        }
        cout<<endl;
    }
    
    return 0;
}
*/

/*Q10.*/
/*Q11.*/
/*Q12.*/




//E-XOR(^):-same bit pe 0, diff bit pe 1
//divide10 / :-used for, removing the last digit
//modulo10 % :-used for, getting the last digit

/*Q1.Find the no. of digit in a given no.
int main(){
    int num;
    cout<<"enter num:";
    cin>>num;
    int count=0;

    while(num){                    //if(num){-if ka need hi nhi hai yaha pe- //if(num/10!=0)-ye logic pe code phaat ja raha hai
        num=num/10;
        count++;
    }
    cout<<"total digit:"<<count;
    return 0;
}
*/

/*Q2.Print the reverse of a given no.
int main(){
    int num;
    cout<<"enter num:";
    cin>>num;
    int revNum=0;

    while(num){
        revNum=revNum*10;
        revNum=revNum+num%10;
        num=num/10;
    }
    cout<<"the reverse no. is:"<<revNum;
    return 0;
}
*/

/*Q3.Find sum of digit of no.
int main(){
    int num;
    cout<<"enter num:";
    cin>>num;
    int sum=0;

    while(num){
        sum=sum+num%10;
        num=num/10;
    }
    cout<<"sum of digit of num:"<<sum;

    return 0;
}
*/

/*hw:-Q4.Check if the no. is pallindrome(naman) or not
int main(){
    int num;
    cout<<"enter num:";
    cin>>num;
    int OgNum=num;
    int revNum=0;

    while(num){
        revNum= revNum*10;
        revNum=revNum+num%10;
        num=num/10;
    }
    cout<<revNum<<endl;
    if(OgNum==revNum){
        cout<<OgNum<<" num is pallindrome";
    }
    else{
        cout<<OgNum<<" num is not a pallindrome"; 
    }
    return 0;
}
*/

/*Q5.Convert decimal to binary */
int main(){
    int num;
    cout<<"enter decimal num:";
    cin>>num;
    long long binary=0;//int binary=0;
    int digit;
    int mul=1;
    while(num){
        //binary=binary*10;
        digit=num%2;
        binary=binary+digit*mul;   //no.ko at a time hi reverse krna ho tb use this method
        num=num/2;
        mul=mul*10;
    }
    cout<<"the binay conversion of decimal no. :"<<binary;  //bara val ke liye fail ho ja raha hai iska sol hai int ko long long int me convert kr do
    return 0;
}









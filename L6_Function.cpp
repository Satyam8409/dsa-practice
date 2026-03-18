#include<iostream>
using namespace std;


//Binary to Decimal conversion
/*
int main(){
    int BiNum;
    cout<<"enter binary no.:";
    cin>>BiNum;
    int i=1;
    int DeciNum=0;
    
    while(BiNum){
        int digit=BiNum%10;
        DeciNum=DeciNum+digit*i;
        i=i*2;
        BiNum=BiNum/10;
    }
    cout<<"Bonary to Dicimal:"<<DeciNum;
    return 0;
}
*/

//1's complement of a num:reverse the bit you will get 1's complement
/*hw Q1.how to find 1's complement *///--_>will be discuss again in string topic


//Scope of a variable
//break(loop tod do), continue(usse 1 iteration ko skip kr od) 

//switch case
/*
int main(){
    int num;
    cin>>num;

    switch(num){
        case 1:
            cout<<"SUN";
            break;
        case 2:
            cout<<"MON";
            break;
        case 3:
            cout<<"TUE";
            break;
        case 4:
            cout<<"WED";
            break;
        case 5:
            cout<<"THRU";
            break;
        case 6:
            cout<<"FRI";
            break;
        case 7:
            cout<<"SAT";
            break;
        default:
            cout<<"not a valid day";
    }

}
*/


//function
/*Q1.Odd Even function
int isOddEven(int num){ //parameter             //function declare
    if(num%2==0) return 1;
    else return 0;
}
int main(){
    int num;
    cout<<"enter num:";
    cin>>num;
    int ans=isOddEven(num); //argument        //fn call
    if(ans)
        cout<<"even no.";
    else
        cout<<"odd no.";
    return 0;
}
*/

//Q2.Print natural no. function
/*
void printNaturalNum(int num=5){
    for(int i=1; i<=num; i++){
        cout<<i<<" ";
    }
    return ;
}
int main(){
    int num1;
    cin>>num1;
    printNaturalNum(num1);//default parameter
    cout<<"\n";
    printNaturalNum(20);//
    return 0;
}
*/


//Q3.Factorial function
void fact(int num1){
    int sum=1;
    for(int i=1; i<=num1; i++){
        sum=sum*i;
    }
    cout<<"Factorial:"<<sum;

    return ;

}

int main(){
    int num;
    cout<<"num:";
    cin>>num;
    fact(num);
    return 0;
}






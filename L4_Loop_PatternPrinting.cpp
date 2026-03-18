#include<iostream>
using namespace std;


//Table program code
/*
int main(){
    int num;
    cout<<"enter num=";
    cin>>num;
    for(int i=1; i<=10; i++){
        cout<<num*i<<"\n";
    }
    return 0;
}
*/

//Prime no. code
/*
int main(){
    int num ,count=0;
    cout<<"enter num = ";
    cin>>num;
    for(int i=2; i<num; i++){
        if(num%i==0){
            count++;
            exit;//yaha pe agar return use krege tb uske neeche ka koi v code run nhi krega
        }
    }

    if(num==1){
        cout<<num<<" is not a prime no.";
    }
    else if(count>0){
        cout<<num<<" is not a prime no.";
    }
    else{
        cout<<num<<" is a prime no.";
    }
    return 0;
}
*/

//fibonacci series-sum of previous two no.[0,1,1,2,3,5,8,13,21,34,55...]
/*
int main(){
    int num1=0,num2=1,sum;
    cout<<num1<<" "<<num2<<" ";
    for(int i=1; i<=10; i++){
        sum=num1+num2;
        cout<<sum<<" ";

        num1=num2;
        num2=sum;
    }
    return 0;
}
*/

//MATHEMATICAL OPERATOR-precedence and associativity
/*
int main(){
    //int ans=3>5;//0
    //int ans=3>2>1;//0
    int ans=5>2-2*4;//5>-6//true or 1
    cout<<"ans="<<ans;
    return 0;
}
*/

//Nested Loop-for pattern printing
/*Q1.
1 1 1 1 
1 1 1 1
1 1 1 1
1 1 1 1
int main(){
    for(int i=1; i<5; i++){
        for(int j=1; j<5; j++){
            cout<<"1 ";
        }
        cout<<"\n";
    }
    return 0;
}
*/

/*Q2.
1 2 3 4 
1 2 3 4 
1 2 3 4 
1 2 3 4 

int main(){
    for(int i=1; i<5; i++){
        for(int j=1; j<5; j++){
            cout<<j<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
*/

/*Q3.
5 4 3 2 1 
5 4 3 2 1
5 4 3 2 1
5 4 3 2 1
int main(){
    for(int i=1; i<5; i++){
        for(int j=5; j>0; j--){
            cout<<j<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

int main(){
    for(int i=1; i<5; i++){
        for(int j=1; j<=5; j++){
            cout<<5-j+1<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
*/

/*Q4.
1 2 3 4 
5 6 7 8
9 10 11 12
13 14 15 16
int main(){
    int count=1;
    for(int i=1; i<5; i++){
        for(int j=1; j<5; j++){
            cout<<count<<" ";
            count++;
        }
        cout<<"\n";
    }
    return 0;
}
*/

/*Q5.
* 
* *
* * *
* * * *
* * * * *
int main(){
    for(int i=1; i<=5; i++){
        for(int j=1; j<=i; j++){
            cout<<"* ";
        }
        cout<<"\n";
    }
    return 0;
}
*/

/*Q6.
1 
1 2
1 2 3
1 2 3 4
1 2 3 4 5
int main(){
    for(int i=1; i<=5; i++){
        for(int j=1; j<=i; j++){
            cout<<j<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
*/

/*Q7.
A A A A A 
B B B B B
C C C C C
D D D D D
E E E E E
int main(){
    char alpha='A';
    for(int i=1; i<=5; i++){
        for(int j=1; j<=5; j++){
            cout<<alpha<<" ";
        }
        cout<<"\n";
        alpha++;
    }
    return 0;
}
*/

/*Q8.
a 
a b
a b c
a b c d
a b c d e
int main(){
    for(int i=1; i<=5; i++){
        char c='a';
        for(int j=1; j<=i; j++){
            cout<<c<<" ";
            c++;
        }
        cout<<"\n";
    }
    return 0;
}
*/


























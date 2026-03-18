/*cout<<-stand for Console Output and <<--insertion operation
  cin stands for Console Input        >> is called the extraction operator (because it extracts data from cin into your variables)

*/



#include<iostream>
using namespace std;

/*
int main(){
    cout<<"hello world\n\nhi";
    return 0;
}
*/

/*
int main(){
    int num=10;
    char alpha='S';//char datatype can contain single letter only in it
    cout<<num<<"\n";            //\n and endl work same
    cout<<num<<endl;
    cout<<alpha<<"\n";
    cout<<"alpha="<<alpha<<"\n";//alpha=S
    cout<<"num="<<num<<'\n';    //num=10
    cout<<alpha<<num;           //S10
    return 0;
}
*/

/*
int main(){
    float num=10.9;
    float num2=10;
    float num3=10.0;
    cout<<"num="<<num<<endl;
    cout<<"num2="<<num2<<endl; //num2=10
    cout<<"num3="<<num3;       //num3=10

    double num4=10.9876543;    //num4=10.9877
    cout<<"\nnum4="<<num4;

    bool tOrF=0
    cout<<"tOrF="<<tOrF<<"\n";

    return 0;
}
*/

//sizeof
/*
int main(){
    bool tOrF=0;
    int num=10;
    double num2=20;
    cout<<"tOrF="<<tOrF<<"\n";
    cout<<sizeof(tOrF)<<"\n";//1Byte
    cout<<sizeof(num)<<"\n";//4Byte
    cout<<sizeof(num2);     //8Byte
    return 0;
}
*/

//typecasting:
/*
int main(){
    char c=65;
    cout<<c<<endl;    //A-this is typecasting 
    int num='A';
    cout<<num<<endl; //65

    char d=590;  //lakin 590 78 me convert kaise hua? kyuki char 256 char tkk ko hi hold kr skta hai 590 % 256= 78--ASCI-->N
    cout<<d<<endl;//N
    return 0;
}
*/

//if else
/*
int main(){
    int firstNum=10, secNum=20;

    if(firstNum>secNum){
        cout<<"first no. is greater than second no.";
    }
    else{
        cout<<"second no. is greater than first no.";
    }
    return 0;
}
*/

//given no. is odd or even
/*
int main(){
    int num=26;
    if(num%2==0){
        cout<<num<<" is even no.";
    }
    else{
        cout<<num<<" is odd no.";
    }
    return 0;
}
*/

//given no. is +ve or -ve or zero-->if else ladder is used
/*
int main(){
    int num=0;
    if(num>0){
        cout<<"+ve";
    }
    else if(num<0){
        cout<<"-ve";
    }
    else{
        cout<<"zero";
    }
    return 0;
}
*/

//among three given no. find the greates-->nested if else is used//-->multiple condition
/*
//nested if else
int main(){
    int num1=10,num2=20,num3=30;
    if(num1>num2){
        if(num1>num3){
            cout<<"num1 is greatest";
        }
        else{
            cout<<"num3 is greatest";
        }
    }
    else{
        if(num2>num3){
            cout<<"num2 is greatest";
        }
        else{
            cout<<"num3 is greatest";
        }
    }
    return 0;
}
 */

//multiple condition

int main(){
    int num1=10,num2=20,num3=30;
    if(num1>num2 && num1>num3){
        cout<<"num1 is greatest";
    }
    else if(num2>num1 && num2>num3){
        cout<<"num2 is greatest";
    }
    else{
        cout<<"num3 is greatest";
    }
    return 0;
}


//h/w:-given year is leap year or not


/*Time Complexity (TC)  :

  Space Complexity (SC) : 
*/

#include<iostream>
#include <cmath>
using namespace std;

//PrimeNo Code TC & SC efficient
/*
bool isPrime(int n) {
    
    // //not efficient code
    // for(int i=2;i<n;i++){
    //     if(n%i==0){
    //         return 0;
    //     }
    // }
    // return 1;
    
    
    //efficient code     https://www.geeksforgeeks.org/problems/prime-number2314/0
    if(n<2)
    return 0;
    //kisi v no. ka divisible hone ke liye root n tkk hua to divisible hoga nhi to nhi hoga
    //root of n tkk hi code chal raha hai TC:O(root n) ,phele wala code me n baar chal raha tha TC:O(n)
    for(int i=2;i<=sqrt(n);i++){      
        if(n%i==0){
            return 0;
        }
    }
    return 1;
}
int main(){
    int n;
    cout<<"enter n:";
    cin>>n;
    int ans=isPrime(n);
    if(ans){
        cout<<n<<" is prime no.";
    }
    else{
        cout<<n<<" is not prime no.";
    }
    return 0;
}
*/

















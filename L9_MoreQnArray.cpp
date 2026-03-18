#include<iostream>
using namespace std;


//print array for n times
/*
1 2 3 4 5 
1 2 3 4 5 
1 2 3 4 5 
int main(){
    int arr[5]={1,2,3,4,5};
    for(int i=0;i<3;i++){
        for(int j=0;j<5;j++){
            cout<<arr[j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
*/
/*
1 2 3 4 5
1 2 3 4
1 2 3
1 2
1
int main(){
    int arr[5]={1,2,3,4,5};
    for(int i=0;i<5;i++){
        for(int j=0;j<5-i;j++){
            cout<<arr[j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
*/
/*
1 
1 2
1 2 3
1 2 3 4
1 2 3 4 5
int main(){
    int arr[5]={1,2,3,4,5};
    for(int i=0;i<5;i++){
        for(int j=0;j<i+1;j++){
            cout<<arr[j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
*/
/*
1 2 3 4 5 
2 3 4 5
3 4 5
4 5
5
int main(){
    int arr[5]={1,2,3,4,5};
    for(int i=0;i<5;i++){
        for(int j=i;j<5;j++){
            cout<<arr[j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
*/
/*
5 4 3 2 1 
5 4 3 2 1
5 4 3 2 1
int main(){
    int arr[5]={1,2,3,4,5};
    for(int i=0;i<5;i++){
        for(int j=4;j>=0;j--){
            cout<<arr[j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
*/
/*
5 4 3 2 1 
4 3 2 1
3 2 1
2 1
1
int main(){
    int arr[5]={1,2,3,4,5};
    for(int i=0;i<5;i++){
        for(int j=4-i;j>=0;j--){
            cout<<arr[j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
*/

/*Find duplicate el in array if el in array is less than its size*/
/*
int main(){
    int arr[5]={1,2,1,2,3};
    int count[5]={0};
    for(int i=0;i<5;i++){
        count[arr[i]]++;  // int index=arr[i]; count[index]++;
    }
    for(int i=0;i<5;i++){
        if(count[i]>=2){
            cout<<i<<" ";
        }
    }

    return 0;
}
*/


//Sorting   https://www.geeksforgeeks.org/problems/sort-an-array-of-0s-1s-and-2s4231/0
/*Q1.Given an array arr[] containing only 0s, 1s, and 2s. Sort the array in ascending order.*/   
int main(){
    int arr[5]={0,1,1,0,2};
    int count_0=0,count_1=0,count_2=0;
    for(int i=0;i<5;i++){
        if(arr[i]==0)count_0++;
        else if(arr[i]==1)count_1++;
        else count_2++;    
    }
    for(int i=0;i<count_0;i++)
        arr[i]=0;
    for(int i=count_0;i<count_0+count_1;i++)
        arr[i]=1;
    for(int i=count_0+count_1;i<5;i++)
        arr[i]=2;

    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";//0 0 1 1 2 
    }
    return 0;
}

//Equilibrium Point:     https://www.geeksforgeeks.org/problems/equilibrium-point-1587115620/0

























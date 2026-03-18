/*Binary Search
    -array given must be sorted then only binary search will work
    -algo
        1.find the mid el=(start+end)/2
        2.cases possible
            1.target==arr[mid]
            2.target>arr[mid]  
                start=mid+1;  //move to right 
            3.target<arr[mid]
                end=mid-1;    //move to left
*/

#include<iostream>
using namespace std;



/*
Given a sorted array arr and an integer k, find the position(0-based indexing) at which k is present in the array using binary search.
Note: If multiple occurrences are there, please return the smallest index.
*/
//Binary Search      https://www.geeksforgeeks.org/problems/binary-search-1587115620/0
/*int main(){
    int arr[5]={1,1,2,3,3};
    int start=0,end=4, mid=0, k=0;

        while(start<=end){
            mid=(start+end)/2;
            if(arr[mid]==k){
                cout<<"el is present at: "<<mid;
                return 0;
            }
            else if(k>arr[mid]){
                start=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        cout<<"el is not present in array";
    return 0;
}
*/

//Search insert position of K in a sorted array //https://www.geeksforgeeks.org/problems/search-insert-position-of-k-in-a-sorted-array/0

//Remove Duplicates Sorted Array //https://www.geeksforgeeks.org/problems/remove-duplicate-elements-from-sorted-array/0
int main(){
    int arr[5]={1,1,2,3,3};
    int n=5;
    int index=0;
    int prevVal=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]!=prevVal){
            arr[index]=arr[i];
            index++;
            prevVal=arr[i];
        }
    }
    return 0;
}

//Union of 2 Sorted Arrays //https://www.geeksforgeeks.org/problems/union-of-two-sorted-arrays-1587115621/0
//Indexes of Subarray Sum  //https://www.geeksforgeeks.org/problems/subarray-with-given-sum-1587115621/0
//First and Last Occurrences  //https://www.geeksforgeeks.org/problems/first-and-last-occurrences-of-x3116/0


















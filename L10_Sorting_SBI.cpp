#include<iostream>
using namespace std;

/*1.Selection Sort explain:(Simple but slow for large lists!)
    -Find the smallest element in the unsorted part.
    -Swap it with the first unsorted element.
    -Move to the next position and repeat until the list is sorted.

Sorting [64, 25, 12, 22, 11]
 Step 1:[11, 25, 12, 22, 64]
 Step 2:[11, 12, 25, 22, 64]
 Step 3:[11, 12, 22, 25, 64]
 Step 4:[11, 12, 22, 25, 64] 

Time Complexity: O(n²)
Space Complexity: O(1) (in-place sorting)
*/
/*//Code:-                   https://www.geeksforgeeks.org/problems/selection-sort/0
int main(){
    int arr[5]={64, 25, 12, 22, 11};
    for(int i=0;i<4;i++){
        int index=i;
        for(int j=i;j<5;j++){
            if(arr[index]>arr[j]){
                index=j;
            }
        }
        int temp=arr[index];
        arr[index]=arr[i];
        arr[i]=temp;
    }

    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
}
*/

/*2.Bubble Sort explain
    -Compare adjacent elements and swap if they are in the wrong order.
    -Repeat until the largest element "bubbles" to the end.
    -Continue for the remaining elements until sorted.

Example: Sorting [4, 3, 1, 2]
Ps1:Compare 4 & 3 → Swap → [3, 4, 1, 2]
    Compare 4 & 1 → Swap → [3, 1, 4, 2]
    Compare 4 & 2 → Swap → [3, 1, 2, 4]
    
Ps2:Compare 3 & 1 → Swap → [1, 3, 2, 4]
    Compare 3 & 2 → Swap → [1, 2, 3, 4]
    
    Compare 3 & 4 → No swap
Ps3:Compare 1 & 2 → No swap
    Compare 2 & 3 → No swap

Time Complexity: O(n²)
Space Complexity: O(1)
*/
/*//Code:-        https://www.geeksforgeeks.org/problems/bubble-sort/0
int main(){
    int arr[4]={4, 3, 1, 2};
    for(int i=0;i<3;i++){
        for(int j=0;j<4-1-i;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
    for(int i=0;i<4;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
*/

/*Insertion Sort explain:-
    -Start with the second element and compare it with the previous one.
    -Shift elements to the right if they are larger than the current element.
    -Insert the current element in the correct position.
    -Repeat for all elements until sorted.

Sorting [5, 3, 4, 1, 2]
Step 1:Take 3, compare with 5, insert → [3, 5, 4, 1, 2]
Step 2:Take 4, shift 5, insert 4 →      [3, 4, 5, 1, 2]
Step 3:Take 1, shift 5, 4, 3, insert 1 →[1, 3, 4, 5, 2]
Step 4:Take 2, shift 5, 4, 3, insert 2 →[1, 2, 3, 4, 5]

Time Complexity: O(n²)
Space Complexity: O(1)

*/
/*Code                   https://www.geeksforgeeks.org/problems/insertion-sort/0
int main(){
    int arr[5]={5, 3, 4, 1, 2};
    for(int i=0;i<4;i++){
        for(int j=i;j>=0;j--){
            if(arr[j]>arr[j+1]){
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }


    return 0;
}
*/

//Find the fine :https://www.geeksforgeeks.org/problems/find-the-fine4353/0







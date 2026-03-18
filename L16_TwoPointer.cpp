/*TWO POINTER 
    -just two var pointing two array index for target result.
    -Two pointers is an effective technique that is typically used for searching pairs in a sorted array. 
    -three important point for two Pointer :- 
        1.  Where take pointer 
        2.  Move Right Side = Value Increase 
        3.  Move Left Side = Value Decrease
*/


/*two pointer code practice
    -TC=O(n);
    -same question can be solved using binary search but its TC will be O(n.logn)
    -also same ques can be solved using 2 loop its tC will be O(n2)
    -so two pointer is most efficient one 
    -below two pointer code will work for add & multiply but for subtract and division slight change is needed
        -i.e., both pointer should move in same direction and should be pointing consecutive array index , normal trika wala position se value decrease hi ho raha tha always
        -2nd pointer++      ---->diff will increase
        -1st pointer--      ---->diff will decrease


*/
#include<iostream>
using namespace std;

int main(){
    int arr[5]={1,2,3,4,5};
    int target=7;
    int first_pointer=0;
    int last_pointer=4;

    while(first_pointer<last_pointer){
        if(arr[first_pointer]+arr[last_pointer]==target){
            cout<<"target is present";
            break;
        }
        else if(arr[first_pointer]+arr[last_pointer]>target)
            last_pointer--;
        else{
            first_pointer++;
        }
    }
    return 0;
}

//Question:-->Container With Most Water

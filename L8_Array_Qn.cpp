#include<iostream>
using namespace std;

/*Array:it is a collection of same datatype
        -it store at contigious memory location
        -why indexing in array start with 0 and not with 1-to save time by reducing extra calculation in calculating addresses.
 */
//Q1.sum of array elements   :https://www.geeksforgeeks.org/problems/sum-of-array2326/0
/*       
int main(){
    int arr[10];
    int sum=0;
    for(int i=0; i<10; i++){
        cin>>arr[i];
    }
    for(int i=0; i<10; i++){
        sum=sum+arr[i];
    }
    cout<<sum;
    return 0;
}
*/ 
/*Q2.print Reversing an Array element
int main(){
    int arr[5]={1,2,3,4,5};
    for(int i=5-1; i>=0; i--){
        cout<<arr[i]<<" ";
    }
    return 0;
}
*/

/*Q3.Finding the max element from an Array :https://www.geeksforgeeks.org/problems/largest-element-in-array4009/0
int main(){
    int arr[5]={1,10,5,18,11};
    int max=arr[0];
    for(int i=1;i<5;i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    cout<<"max el of arr is:"<<max;
    return 0;
}
*/

/*Q4.HW:-Finding the min element from an Array
int main(){
    int arr[6]={10,12,13,14,-17,1};
    int min=arr[0];
    for(int i=1;i<6;i++){
        if(min>arr[i]){
            min=arr[i];
        }
    }
    cout<<min;
    return 0;
}
*/

/*Q5.Print all odd value of an array 
int main(){
    int arr[6]={10,12,-13,14,17,1};
    cout<<-13%2<<endl;
    for(int i=0;i<6;i++){
        if(arr[i]%2!=0){
            cout<<arr[i]<<" ";
        }
    }
    return 0;
}
 */

/*Q5.Print all prime no. of an array*/
/*using loop
int main(){
    int arr[6]={10,12,13,2,17,1};
    for(int i=0;i<6;i++){
        int count=0;
        for(int j=1;j<=arr[i];j++){
            if(arr[i]%j==0){
                count++;
            }
        }
        if(count==2){
            cout<<arr[i]<<" ";
        }
    }
    return 0;
}
*/
/*using function
void Prime(int num){
        int count=0;
        for(int j=1;j<=num;j++){
            if(num%j==0){
                count++;
            }
        }
        if(count==2){
            cout<<num<<" ";
        }   
}
int main(){
    int arr[6]={10,12,13,2,17,1};
    for(int i=0;i<6;i++){
        Prime(arr[i]);
    }
    return 0;
}
*/

/*Q6.Rotate array by one: https://www.geeksforgeeks.org/problems/cyclically-rotate-an-array-by-one2614/0
int arr[5]={1,2,3,4,5} 
int arr[5]={5,1,2,3,4}  
int main(){
    int arr[5]={1,2,3,4,5};
    int temp=arr[4];
    for(int i=3;i>=0;i--){
        arr[i+1]=arr[i];
    }
    arr[0]=temp;
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
*/

//GeeksForGeeks
/*Q7.Print only non-duplicate el of an array exactly one*/
/*//nested loop sol
int main(){
    int arr[5]={1,2,3,1,2};
    for(int i=0;i<5;i++){
        int count=0;
        for(int j=0;j<5;j++){
            if(i==j)
            continue;
            else if(arr[i]==arr[j])
            count++;
        }
        if(count==0)
        cout<<arr[i];
    }

    return 0;
}
*/
/*//using xor:Returns 1 only if the inputs are different.
int main(){
    int arr[5]={1,2,1,10,2};
    int ans=0;
    for(int i=0;i<5;i++){
        ans=ans^arr[i];
    }
    cout<<ans;
    return 0;
}
*/

//https://www.geeksforgeeks.org/problems/minimum-steps-to-make-product-equal-to-one/0
/*Q8.Minimum steps to make product equal to one: 
    ->positive no.= 1
    ->negative No.=-1
    ->zero can be made both 
    ->agar 0 hai hi nhi tb final result -ve me aayega isse case me -1 ko +1 banana prega ,step me +2 krna prega     
*/

/*Q9.Find missing el in array :given an array arr of size n - 1 that contains distinct integers in the range from 1 to n (inclusive). Your task is to identify and return the missing element.*/
//Missing in Array   :https://www.geeksforgeeks.org/problems/missing-number-in-array1416/0
int main(){
    int arr[5]={1,2,4,5};
    int n=5;
    int sum=n*(n+1)/2;
    cout<<sum<<" ";
    int arrSum=0;
    for(int i=0;i<4;i++){
        arrSum=arrSum+arr[i];
    }
    cout<<arrSum<<endl;
    cout<<sum-arrSum;
    return 0;
}






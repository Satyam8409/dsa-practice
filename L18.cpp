/* STL : Standard Template Library 
    -It is a collection of ready-made classes and functions in C++ that help you perform common tasks like:
    -vector (like a dynamic array) -sort()
    -Saves time: No need to write everything from scratch.

    1.Vector
        -vector<int>vector_name
        -vector_name.push-back(el)
        -vector_name.pop-back()
        -vector_name.size()--->gives total el present in array
        -arr[0]--->1st el vector me v aise access kr skte hai
        -arr[n-1]
        -arr.clear()---->clear all el from array
        -size of vector are alway 2^no.
        -agar vector ka size full hogaya to apne size ko direct double krega agar new el dalege tb 
*/


#include<iostream>
#include<vector>  //vector ko use krne se phele uska header file include krna preta hai
#include <algorithm> //Required for sort()
using namespace std;

int main(){
    vector<int>arr;
    for(int i=0;i<10;i++){
        arr.push_back(i*13%10);
    }
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }

    //ascending order
    sort(arr.begin(),arr.end());

    cout<<"\n sorted"<<endl;
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }

    //descending order
    sort(arr.rbegin(),arr.rend());

    cout<<"\nsorted"<<endl;
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}


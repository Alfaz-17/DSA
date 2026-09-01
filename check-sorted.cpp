/*
Problem:
Check whether the given array is sorted
in ascending order.

Example:
Input:  10 20 30 40 50
Output: Array is sorted
*/


#include <iostream>
#include <vector>
using namespace std;


int main(){
    int n;

    cout<<"Enter elements of array";
    cin>> n;


    vector<int> arr(n);

    cout<<"Enter Array Values";

    for(int i = 0; i < n; i++){

        cin>>arr[i];
    }

    bool sorted = true;


    for(int i = 0; i < n-1 ; i++){
        if(arr[i] > arr[i+1] ){
            sorted = false;
            break;
        }
        
    }

    if(sorted){
        cout<<"Array is Sorted";
    }else{
        cout<<"Array is not Sorted";
    }

    return 0 ;


    
}
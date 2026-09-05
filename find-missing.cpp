//🔥 Problem 13 — Find the Missing Number
//You are given an array containing numbers from 1 to n, but one number is missing.

#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n,i,expectedSum=0,actualSum=0;

    cout<<"Enter Size of  Array:";
    cin>>n;

    vector<int> arr(n-1);


    for(i=0; i < n; i++){
        cin>>arr[i];
    }

    for(i=0; i < n - 1; i++){
        actualSum = actualSum + arr[i];
    
    }

    expectedSum = n * (n+1) / 2;

    int missingNum = expectedSum - actualSum ;

    cout<<"Missing Number Is: "<<missingNum<<endl;





    return 0;

}
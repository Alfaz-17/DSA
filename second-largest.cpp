#include <iostream>
#include <vector>
#include <climits>
using namespace std;



int main(){

    int n;

    cout<<"Enter Array Size : ";
    cin>>n;

    vector<int> arr(n);

    for(int i=0; i < n; i++){
        cout<<"Enter Value : "<< i<<endl;
        cin>>arr[i];
    }

    int largest = arr[0];
    int secondLargest= INT_MIN; //INT_MIN means the smallest possible int value.

    for(int i = 1; i < n ; i++){
        if(arr[i] > largest){

            secondLargest = largest;
            largest = arr[i];
            
        }else if(arr[i] != largest && arr[i] > secondLargest ){
            secondLargest = arr[i];
        }

    }

    cout<<"Second largest Num:"<<secondLargest<<endl;



return 0;


}
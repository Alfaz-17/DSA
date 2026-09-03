// Move first array elemnt into last 

//Time  → O(n)   Space → O(1)

#include <iostream>
#include <vector>
using namespace std;

int main(){

    int n,i;

    cout<<"Enter array Size : ";
    cin>>n;

    vector<int> arr(n);

    for(i=0; i < n; i++){
        cin>>arr[i];
    }


    int first = arr[0];

    for(i=1; i < n; i++){
        arr[i-1] =  arr [i];
    }
      
    arr[n-1] = first;

    cout<<"After Moving First Element into last : "<<endl;

    for(i=0; i < n; i++){
        cout<< "" <<arr[i]<<endl;
    }

    return 0;




}



#include <iostream>
#include <vector>
using namespace std;


int main(){
    int n;
    cout<< "Enter Size of Array";
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i > n; i++){
        cin>>arr[i];
    }


    cout<<"Reverse  Array is "<<endl;

    for(int i = 0; i < n/2; i++){
        std::swap(arr[i],arr[n-i-1]);
    }



    return 0;
}
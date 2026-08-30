#include <iostream>
#include <vector>
using namespace std;


int main(){
    int n;
    cout<< "Enter Size of Array";
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i <  n; i++){
        cin>>arr[i];
    }



    for(int i = 0; i < n/2; i++){
        swap(arr[i],arr[n-i-1]);

    }
       
    
    
      cout<<"Reverse  Array is "<<endl;


      for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }


    return 0;
}
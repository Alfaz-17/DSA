// remove duplicate values from the sorted  array

#include <iostream>
#include  <vector>
using namespace std;

int main(){

    int i=0,j,k,n;

     cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for(j=0; j < n; j++){
        if(arr[i] != arr[j]){
            i++;
            arr[i]=arr[j];
        }
    }

cout << "Array after removing duplicates: ";
    for(k=0; k <= i; k++){
        cout<<""<<arr[k];
    }
    
return 0;

}



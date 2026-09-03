// move  nagative numbers in left side 
 

#include <iostream>
#include <vector>
using namespace std;


int main(){
    int n,i,j;

    cout<<"Enter Array size : ";
    cin>>n;

    vector<int> arr(n);

    for(i = 0; i < n; i++){
        cin>>arr[i];
    }

    i=0,j=n-1;

    while(i < j){
        //if i is already nagative move forward
        if(arr[i] < 0){
            i++;
        } else if(arr[j] >=0){
            j--;
        }else {
            swap(arr[i],arr[j]);
            i++;
            j--;

        }

    }

    cout<<"After Moving nagative number into left side";

    for(i=0;i<n;i++){
        cout<<" "<<arr[i];
    }
    return 0;
}


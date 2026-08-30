#include <iostream>
#include <vector>
using namespace std;


int main(){

    int n ; 

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);


    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int num;

    cout<<"Enter number that you want to find : ";
    cin>>num;

    int index = -1;

    for(int i = 0; i < n; i++){

        if(arr[i] == num){
            index = i ;
            break;
        }
    }


if(index != -1){
    cout<<"Element is  Found index" << index << endl;
}else{
    cout<<"Number is not Found"<< endl ;

}

return 0;









}
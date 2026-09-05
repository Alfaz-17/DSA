// 🔥 Problem 14 — Find the Largest Difference

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;

    cout << "Enter elements of array";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter Array Values : ";

    for (int i = 0; i < n; i++)
    {

        cin >> arr[i];
    }
    int smallest = arr[0];
    int largest = arr[0];

    for (int i = 1; i < n; i++)
    {

        if (arr[i] < smallest)
        {
            smallest = arr[i];
        }

        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }

    int diff = largest - smallest;

    cout << "largest Diffrence is:" << diff;

    return 0;
}
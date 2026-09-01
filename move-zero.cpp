// Move all zeroes to the end of the array

#include <iostream>
#include <vector>
using namespace std;

int main() {

    int i = 0, j, k, n;

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Move non-zero values to the front
    for (int j = 0; j < n; j++) {

        if (arr[j] != 0) {
            arr[i] = arr[j];
            i++;
        }
    }

    // Fill remaining positions with zero
    for (int k = i; k < n; k++) {
        arr[k] = 0;
    }

    // Print final array
    cout << "Array after moving zeroes: ";

    for (int k = 0; k < n; k++) {
        cout << arr[k] << " ";
    }

    return 0;
}
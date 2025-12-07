#include <iostream>
#include <vector>
using namespace std;


void reverseArray(vector<int>& arr) {
    int start = 0;
    int end = arr.size() - 1;

    while (start < end) {
        int z = arr[start];
        arr[start] = arr[end];
        arr[end] = z;
        start++;
        end--;
    }
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 6};

    cout << "Original Array: ";
    for (int x : arr) cout << x << " ";

    reverseArray(arr);

    cout << "\nReversed Array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;

    return 0;
}

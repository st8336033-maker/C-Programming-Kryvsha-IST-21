#include <iostream>

using namespace std;

int main() {
    const int n = 8;
    int arr[n] = {15, -4, 23, 8, 42, 0, -11, 19};

    int minIdx = 0;
    int maxIdx = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[minIdx]) {
            minIdx = i;
        }
        if (arr[i] > arr[maxIdx]) {
            maxIdx = i;
        }
    }

    int temp = arr[minIdx];
    arr[minIdx] = arr[maxIdx];
    arr[maxIdx] = temp;

    cout << "rezultat-";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

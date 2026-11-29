#include <iostream>

using namespace std;

int main() {
    const int n = 8;
    int arr[n] = {-3, 5, -9, 25, -2, 14, -7, 8};

    int maxIdx = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[maxIdx]) {
            maxIdx = i;
        }
    }

    for (int i = 0; i < maxIdx; i++) {
        if (arr[i] < 0) {
            arr[i] = 0;
        }
    }

    cout << "rezultat-";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

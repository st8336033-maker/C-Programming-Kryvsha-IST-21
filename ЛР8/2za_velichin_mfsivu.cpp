#include <iostream>

using namespace std;

int main() {
    const int n = 7;
    int arr[n] = {12, 45, 7, 89, 23, 3, 64};

    int max1 = arr[0];
    int max2 = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > max1) {
            max1 = arr[i];
        }
    }

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] < max1) {
            if (!found || arr[i] > max2) {
                max2 = arr[i];
                found = true;
            }
        }
    }

    if (found) {
        cout << "drugy za velychynoy elemen-" << max2 << endl;
    } else {
        cout << "drugyy element vidsutni" << endl;
    }

    return 0;
}

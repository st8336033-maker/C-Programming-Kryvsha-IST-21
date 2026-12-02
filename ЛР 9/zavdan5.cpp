#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    const int n = 10;
    int arr[n];

    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100;
    }

    cout << "masiv-";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int max1 = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max1) {
            max1 = arr[i];
        }
    }

    int max2 = 0;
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
        cout << "drugiy za velychynoy element-" << max2 << endl;
    } else {
        cout << "vsi elementi odnakovi" << endl;
    }

    return 0;
}

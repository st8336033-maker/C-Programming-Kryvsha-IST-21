#include <iostream>

using namespace std;

int main() {
    const int n = 8;
    int arr[n] = {5, 12, 0, 8, 0, -4, 3, 1};

    int zeroIndex = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            zeroIndex = i;
            break;
        }
    }

    if (zeroIndex != -1) {
        cout << "nomer perchogo 0 elementa-" << zeroIndex << endl;
    } else {
        cout << "masiv ne mistit 0 elementiv" << endl;
    }

    return 0;
}

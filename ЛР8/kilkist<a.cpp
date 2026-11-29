#include <iostream>

using namespace std;

int main() {
    const int n = 8;
    int arr[n] = {4, 12, -3, 25, 0, 9, 18, 2};
    int A;

    cout << "vedit shyslo A-";
    cin >> A;

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > A) {
            count++;
        }
    }

    cout << "kilkist elementiv bilshykh za A: " << count << endl;

    return 0;
}

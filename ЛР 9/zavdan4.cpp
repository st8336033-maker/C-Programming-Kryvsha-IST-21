#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    const int n = 10;
    int arr[n];

    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 50;
    }

    cout << "masyv-";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int A;
    cout << "vedit chyslo A- ";
    cin >> A;

    int count = 0; 
    for (int i = 0; i < n; i++) {
        if (arr[i] > A) {
            count++;
        }
    }

    cout << "kilkist elementiv bilshykh za a-" << count << endl;

    return 0;
}

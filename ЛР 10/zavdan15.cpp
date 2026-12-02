#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));
    const int m = 3;
    const int n = 3;
    int arr[m][n];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            arr[i][j] = rand() % 20;
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << setw(5) << arr[i][j];
        }
        cout << endl;
    }

    int mainDiagSum = 0;
    int secDiagSum = 0;
    int totalDiagSum = 0;

    for (int i = 0; i < n; i++) {
        mainDiagSum += arr[i][i];
        secDiagSum += arr[i][n - 1 - i];
        if (i == n - 1 - i) {
            totalDiagSum += arr[i][i];
        } else {
            totalDiagSum += arr[i][i] + arr[i][n - 1 - i];
        }
    }

    cout << "golovna diagonal- " << mainDiagSum << endl;
    cout << "pobichna diagonal- " << secDiagSum << endl;
    cout << "zagalna sum po diagonalyakh- " << totalDiagSum << endl;

    return 0;
}

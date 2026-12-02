#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

  int main() {
      srand(time(0));

  const int n = 12;
  int arr[n];

    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 6;
    }

    cout << "Masyv: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

  int zeroIndex = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            zeroIndex = i;
            break;
        }
    }

    if (zeroIndex != -1) {
        cout << "nomer pershogo 0 elementa-" << zeroIndex << endl;
    } else {
        cout << "masiv ne mistyt 0 elementiv" << endl;
    }

    return 0;
}

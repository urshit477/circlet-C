#include <iostream>
using namespace std;

int main() {

    int n = 7;

    for (int i = 0; i < n; i++) {
        cout << "*";
        if (i == 0 || i == n / 2)
            {
            for (int j = 0; j < n - 2; j++)
                cout << "*";
        }
        else if (i < n / 2) {
            for (int j = 0; j < n - 2; j++)

            cout << (j == n - 3 ? "*" : " ");
        }
        cout << endl;
    }

    return 0;
}

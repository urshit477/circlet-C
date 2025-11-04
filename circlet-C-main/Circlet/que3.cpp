#include <iostream>
using namespace std;

int main() {
    int rows = 5;


    for (int i = 1; i <= rows; ++i) {

        for (int j = 1; j <= rows - i; ++j){
            cout << " ";
        }
        for (int k = rows - i + 1; k <= rows; ++k){
            cout << k;
        }
        cout << endl;
    }

    return 0;
}

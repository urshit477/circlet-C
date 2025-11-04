#include <iostream>

using namespace std;

int main() {

    int rows = 5;

    for (int i = 1; i <= rows; i++){

        for (int space = 1; space <= rows - i; space++){
            cout << "  ";
        }

        int num = rows - i + 1;
        for (int j = 1; j <= i; j++)
            {
            cout << num << " ";
            num++;
        }
        num -= 2;
        for (int k = 1; k < i; k++){
            cout << num << " ";
            num--;
        }
        cout << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int rows = 5;

    for(int i = 0; i < rows; i++){
        for(int j = 0; j < i * 2; j++){
            cout << " ";
        }
        for(int k = 0; k < rows - i; k++){
            if(k % 2 == 0)

                cout << "1";
            else
                cout << "0";
        }
        cout << endl;
    }

    return 0;
}

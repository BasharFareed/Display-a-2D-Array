#include <iostream>
using namespace std;

int main() {
    int R, C;

    
    cout << "Enter number of rows and columns: ";
    cin >> R >> C;

    int arr[100][100];  

    cout << "Enter roll numbers:\n";
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "\nSeating Chart:\n";
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

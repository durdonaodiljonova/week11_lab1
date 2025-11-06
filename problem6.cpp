#include <iostream>
using namespace std;

int main() {
    double arr[100][100];
    int n, m;
    cout << "Enter the number of rows and columns: ";
    cin >> n >> m;
    cout << "Enter the elements of the matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        double sum = 0.0;
        for (int j = 0; j < m; j++) {
            sum += arr[i][j];
        }
        double average = sum / m;
        cout << "Average of row " << i << " = " << average << endl;
    }

    return 0;
}

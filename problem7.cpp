#include <iostream>
using namespace std;
bool isSymmetric(const int arr[][100], int SIZE) {
    for (int i=0; i<SIZE; i++) {
        for (int j=i+1; j<SIZE; j++) {
            if (arr[i][j]!=arr[j][i]) {
                return false;
            }
        }
    }
    return true;
}

int main() {
    int SIZE;
    cout<<"Enter Size: ";
    cin>>SIZE;
    int arr[100][100];
    for (int i=0; i<SIZE; i++) {
        for (int j=0; j<SIZE; j++) {
            cin>>arr[i][j];
        }
    }

    if (isSymmetric(arr, SIZE)) {
        cout<<"Symmetric"<<endl;
    }
    else {
        cout<<"Not Symmetric"<<endl;
    }
    return 0;
}
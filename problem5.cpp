#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter the size of the square matrix: ";
    cin>>n;
    int matrix [100][100];
    cout<<"Enter the elements of the matrix: ";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) {
            cin>>matrix[i][j];
        }
    }
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            transpose[j][i]= matrix[i][j];
        }
    }
    cout<<"Transpose of matrix is: ";
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}

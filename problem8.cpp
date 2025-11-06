#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout<<"Enter number of grades: ";
    cin >> n;
    vector<int> grades(n);

    for (int i = 0; i < n; i++) {
        cin >> grades[i];
    }

    int minimum = grades[0];
    int maximum = grades[0];
    double sum = 0.0;

    for (int i = 0; i < n; i++) {
        if (grades[i] < minimum) {
            minimum = grades[i];
        }
        if (grades[i] > maximum) {
            maximum = grades[i];
        }
        sum += grades[i];
    }
    double average = sum / n;

    cout << "Minimum=" << minimum << endl;
    cout << "Maximum=" << maximum << endl;
    cout << "Average=" << average << endl;
    return 0;
}

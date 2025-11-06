#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout<<"Number of elements: ";
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    for (int i = 1; i < n - 1; i++) {
        if (nums[i] < nums[i - 1] && nums[i] < nums[i + 1]) {
            cout << nums[i] << " ";
        }
    }

    return 0;
}

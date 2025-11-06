#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin>>nums[i];
    }
    vector<int>posnum;
    for (int i=0; i<nums.size(); i++) {
        if (i>0) {
            posnum.push_back(i);
        }
    }
    sort(posnum.begin(), posnum.end());
    cout<<"Sorted list: ";n;
    for (int i=0;i<posnum.size();i++) {
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int maxSum(vector<int> &arr) {
    

    int res = arr[0];           
    int maxEnding = arr[0];     

    for (int i = 1; i < arr.size(); i++) {
        maxEnding = max(arr[i], maxEnding + arr[i]);
        res = max(res, maxEnding);
    }
    return res;
}

int main() {
    vector<int> arr = {2, 3, -8, 7, -1, 2, 3};
    cout << maxSum(arr); 
    return 0;
}
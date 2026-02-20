
#include <bits/stdc++.h>
using namespace std;

void SubArrays(vector<int>& arr, int start, int end) {

    if (end == arr.size())
        return;

    else if (start > end)
        SubArrays(arr, 0, end + 1);

    else {
        for (int i = start; i <= end; i++)  
            cout << arr[i] << " ";
        cout << endl;
        SubArrays(arr, start + 1, end);  
    }
}

int main() {
    vector<int> arr = {1, 2, 3};
    SubArrays(arr, 0, 0);
    return 0;
}
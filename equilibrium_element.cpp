#include <iostream>
#include <vector>
using namespace std;

int equilibriumIndex(vector<int>& arr) {
    int totalSum = 0;
    for(int num : arr)
        totalSum += num;

    int leftSum = 0;

    for(int i = 0; i < arr.size(); i++) {
        totalSum -= arr[i];  

        if(leftSum == totalSum)
            return i;

        leftSum += arr[i];
    }

    return -1;  
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cout << equilibriumIndex(arr);

    return 0;
}
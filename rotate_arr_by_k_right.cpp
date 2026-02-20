#include<iostream>
#include<vector>
using namespace std;

void rotateRight(vector<int>& arr, int k){
    int n = arr.size();
    if (n == 0) return;

    k = k % n;
    int i, j;

    for (i = n - k, j = n - 1; i < j; i++, j--){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

    for (i = 0, j = n - k - 1; i < j; i++, j--){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

    for (i = 0, j = n - 1; i < j; i++, j--){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 6,7};
    int k = 4;

    rotateRight(arr, k); 
    for (int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }

    return 0;
}
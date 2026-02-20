#include <iostream>
#include <vector>
using namespace std;

bool isSorted(vector<int>& arr) {
    
    for (int i = 1; i < arr.size(); i++)
        if (arr[i - 1] > arr[i])
            return false;

    return true;
}

int main() {
    vector<int> arr = { 10, 20, 80, 140, 150 };
    cout << isSorted(arr) <<endl;
    return 0;
}
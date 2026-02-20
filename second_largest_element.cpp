#include <iostream>
#include <vector>
using namespace std;

int SecondLargest(vector<int> &arr) {
    int n = arr.size();

    int largest = INT_MIN, secondLargest = INT_MIN;

    for (int i = 0; i < n; i++) {

       
        if(arr[i] > largest) {
        	secondLargest = largest;
            largest = arr[i];
        }
      
      	else if(arr[i] < largest && arr[i] > secondLargest) {
        	secondLargest = arr[i];
        }
    }
    return secondLargest;
}

int main() {
    vector<int> arr = {12, 35, 1, 10, 34, 1};
    cout << SecondLargest(arr);

    return 0;
}
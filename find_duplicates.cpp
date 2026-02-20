#include <iostream>
#include <vector>

using namespace std;

vector<int> findDuplicates(vector<int>& arr) {
    
    int n = arr.size();
    vector<int> freq(n + 1, 0);  
    vector<int> ans;

    for (int num : arr) {
        freq[num]++;
    }

    for (int i = 1; i <= n; i++) {
        if (freq[i] == 2) {
            ans.push_back(i);
        }
    }

    return ans;
}

int main() {
    
    vector<int> arr = {2, 3, 1, 2, 3};  
    vector<int> res = findDuplicates(arr);

    for (int ele : res) {
        cout << ele << ' ';
    }
    cout << endl;

    return 0;
}
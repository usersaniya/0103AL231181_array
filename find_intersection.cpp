#include <bits/stdc++.h>
using namespace std;

vector<int> intersect(vector<int>& a, vector<int>& b) {
  
    unordered_set<int> seta(a.begin(), a.end());  
    vector<int> res;                            

    
    for (int i = 0; i < b.size(); i++) {
      
        if (seta.find(b[i]) != seta.end()) {
            res.push_back(b[i]); 
            seta.erase(b[i]);  
        }
    }

    return res;
}

int main() {
    vector<int> a = {1, 2, 3, 2, 1};
    vector<int> b = {3, 2, 2, 3, 3, 2};

    vector<int> res = intersect(a, b);
  
    for (int i = 0; i < res.size(); i++) 
        cout << res[i] << " ";

    return 0;
}
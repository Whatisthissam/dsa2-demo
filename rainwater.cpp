#include<iostream>
#include<vector>
using namespace std;

int trap(vector<int>& height) {
    int n = height.size();
    if (n == 0) return 0;

    vector<int> leftmax(n), rightmax(n);
    int res = 0;

    leftmax[0] = height[0];
    for (int i = 0; i < n; i++) {
        leftmax[i] = max(leftmax[i - 1], height[i]);
    }

    rightmax[n - 1] = height[n - 1];
    for (int i = n - 2; i >= 0; i--) {
        rightmax[i] = max(rightmax[i + 1], height[i]);
    }

    for (int i = 0; i < n; i++) {
        res += min(leftmax[i], rightmax[i]) - height[i];
    }

    return res;
}

int main() {
    vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};
    cout << "Trapped water: " << trap(height) << endl;
    return 0;
}

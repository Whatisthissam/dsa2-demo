#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr = {10, 20, 10, 5, 15};
    int n = arr.size();

    std::vector<int> prefixSum(n);

    prefixSum[0] = arr[0];
    for (int i = 1; i < n; i++) {
        prefixSum[i] = prefixSum[i - 1] + arr[i];
    }

    std::cout << "Prefix Sum Array: ";
    for (int val : prefixSum) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
    return 0;
}



// step 1: Understand the input
// step 2: create a result array
// step 3:initialize the first element
// step 4:iterate and compute


#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr = {10, 20, 10, 5, 15};
    int n = arr.size();

    std::vector<int> suffixSum(n);

    suffixSum[n - 1] = arr[n - 1];
    for (int i = n - 2; i >= 0; i--) {
        suffixSum[i] = suffixSum[i + 1] + arr[i];
    }

    std::cout << "Suffix Sum Array: ";
    for (int val : suffixSum) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    return 0;
}

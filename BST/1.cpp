#include <iostream>
using namespace std;

int binary(vector<int> arr, int tar)
{
    int st = 0;
    int end = arr.size() - 1;

    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (tar > arr[mid])
        {
            st = mid + 1;
        }
        else if (tar < arr[mid])
        {
            end = mid - 1;
        }
        else
        {
            return mid;
        }
    }
    return -1;
}
int main()
{
    vector<int> arr1 = {1, 2, 3, 4, 7, 8, 10};
    int tar = 10;
    cout << binary(arr1, tar) << endl;

    return 0;
}
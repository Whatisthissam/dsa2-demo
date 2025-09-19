#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    int* arr = new int[n];  
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "You entered: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    // sum and average
    int sum =0;
    for (int i = 0; i < n; i++) {
       sum += arr[i];
    }
    float average = (float)sum/ n;
    cout << "Sum of elements: " << sum << endl;
    cout << "Average of elements: " << average << endl;
    return 0;
}










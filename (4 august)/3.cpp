#include <iostream>
using namespace std;

void inputMarks(int marks[], int size) {
    cout << "Enter marks of " << size << " subjects:\n";
    for (int i = 0; i < size; i++) {
        cin >> marks[i];
    }
}


void displayMarks(int marks[], int size) {
    cout << "\nMarks entered are:\n";
    for (int i = 0; i < size; i++) {
        cout << "Subject " << i + 1 << ": " << marks[i] << endl;
    }
}

int main() {
    const int size = 5;
    int marks[size];

    inputMarks(marks, size);       // Passing 1D array to input function
    displayMarks(marks, size);     // Passing 1D array to output function

    return 0;
}

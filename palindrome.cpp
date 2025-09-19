#include <iostream>
#include <string>
#include <cctype>

using namespace std;

bool validPalindrome(const string& s) {
    int x = 0;
    int y = s.size() - 1;

    while (x < y) {
        if (!isalnum(s[x])) {
            x++;
        } else if (!isalnum(s[y])) {
            y--;
        } else if (tolower(s[x]) != tolower(s[y])) {
            return false;
        } else {
            x++;
            y--;
        }
    }

    return true;
}

int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);

    if (validPalindrome(input)) {
        cout << "It's a valid palindrome." << endl;
    } else {
        cout << "Not a palindrome." << endl;
    }

    return 0;
}

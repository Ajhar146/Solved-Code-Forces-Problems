#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    
    if (s.length() < 26) {
        cout << "NO" << endl;
        return 0; // Added return statement to exit the program
    }
    
    int arr[26] = {0}; // Changed array size to 26 and initialized all elements to 0
    
    transform(s.begin(), s.end(), s.begin(), ::toupper);

    for (char c : s) {
        if (c >= 'A' && c <= 'Z') { // Only consider uppercase alphabets
            arr[c - 'A'] = 1; // Mark the corresponding index as 1
        }
    }

    bool pangram = true;
    for (int i = 0; i < 26; i++) {
        if (arr[i] == 0) {
            pangram = false;
            break; // If any letter is missing, it's not a pangram, so break the loop
        }
    }

    if (pangram) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}

#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s[100]; // Assuming a maximum of 100 strings in the sequence
        for(int i = 0; i < n; i++){
            cin >> s[i];
        }
        
        int k = -1, l = -1; // Initialize indices for the first and last occurrence of "B"
        for(int i = 0; i < n; i++){
            if(s[i] == "B"){
                k = i;
                break; // Exit loop after finding the first occurrence
            }
        }
        
        for(int i = n - 1; i >= 0; i--){
            if(s[i] == "B"){
                l = i;
                break; // Exit loop after finding the last occurrence
            }
        }
        
        if(k == -1 || l == -1){
            cout << "No occurrence of 'B'" << endl;
        } else {
            cout << l - k << endl;
        }
    }
    return 0;
}

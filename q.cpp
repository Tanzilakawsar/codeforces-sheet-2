#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        char arr[50];
        cin >> arr;

        // Reverse the string using strrev
        strrev(arr);

        // Print each character with spaces in between
        int len = strlen(arr);
        cout << arr[0];
        for (int i = 1; i < len; i++) {
            cout << " " << arr[i];
        }
        cout << endl;
    }
    return 0;
}

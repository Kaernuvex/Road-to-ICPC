#include <iostream>
#include <string>
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    int count = 1;
    int max = 1;
    for (int i = 1; i < s.size(); i++) {
        if (s[i] == s[i-1]) {
            count++;
            if (count > max) {
                max = count;
            }
        }
        else {
            count = 1;
        }
    }
    cout << max;
}

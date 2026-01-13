#include <iostream>
#include <vector>
#include <set>
typedef long long ll;
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<int> a;
    int x = 1;
    if (n == 1) cout << x;
    if (n <=3  && n > 1) cout << "NO SOLUTION";
    if (n>=4) {
        for (int i = 2; i <= n; i += 2) {
            a.push_back(i);
        }
        for (int i = 1; i <= n; i+=2) {
            a.push_back(i);
        }
        for (int i = 0; i < n; i++) {
            cout << a[i] << " ";
        }
    }
}

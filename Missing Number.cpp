#include <iostream>
typedef long long ll;
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n,a;
    cin >> n;
    ll sum1 = n*(n + 1) / 2;
    ll sum2 = 0;
    for (int i = 0; i < n - 1; i++) {
        cin >> a;
        sum2 += a;
    }
    cout << sum1 - sum2;
}

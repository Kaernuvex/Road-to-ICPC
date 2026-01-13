#include <iostream>
#include <vector>
#include <set>
typedef long long ll;
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll i;
    cin >> i;
    for (ll n = 1; n < i+1; n++) {
        ll XD = (n * n) * (n * n - 1) / 2;
        ll tuabuela = 4 * (n - 1) * (n - 2);
        ll x = XD - tuabuela;
        cout << x << '\n';
    }
}

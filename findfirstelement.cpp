#include <iostream>
#include <algorithm>

using namespace std;
#define ll long long
signed main() {
    ll n,i, m;
    cin >> n;
    cin >> m;

    ll a[m];
    for (ll i = 0; i < m; i++) {
        cin >> a[i];
    }

    sort(a, a + m);

    for (ll i = 0; i < m - 1; i++) {
        if (a[i] + 1 != a[i + 1]) {
            
            break;
        }
    }

    cout << a[i] + 1;
    return 0;
}

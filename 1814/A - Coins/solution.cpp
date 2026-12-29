#include <bits/stdc++.h>
using namespace std;
 
#define fast_io() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
void solve() {
    long long n, k;
    cin >> n >> k;
    if (n%2 == 0 || k%2 == 1) {
        cout << "YES" << "
";
    }
    else {
        cout << "NO" << "
";
    }
}
 
int main() {
    fast_io();
    
    int t;
    cin >> t;
    
    while (t--) {
        solve();
    }
    
    return 0;
}
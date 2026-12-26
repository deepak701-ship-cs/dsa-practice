#include <bits/stdc++.h>
using namespace std;
 
#define fast_io() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
void solve() {
    int n;
    cin >> n;
    int arr[n];
    int pos = 0;
    int neg = 0;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (arr[i] > 0) pos++;
        else neg++;
    }
    int ans = 0;
    while (pos < neg || neg%2) {
        neg--; pos++; ans++;
    }
    cout << ans << "
";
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
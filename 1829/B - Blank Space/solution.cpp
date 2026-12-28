#include <bits/stdc++.h>
using namespace std;
 
#define fast_io() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
void solve() {
    int n;
    cin >> n;
    int arr[n];
    int count = 0;
    int max_count = 0;
    for (int i = 0; i < n; i++){
        cin >> arr[i];
        if (arr[i] == 1) count = 0;
        else count++;
        max_count = max(max_count, count);
    }
    cout << max_count << "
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
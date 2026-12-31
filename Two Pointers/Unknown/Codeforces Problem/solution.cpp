#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, k;
        cin >> n >> k;
 
        string s;
        cin >> s;
 
        int lastL = -1;
 
        for (int i = 0; i < n; i++) {
            if (s[i] == 'l')
                lastL = i;
        }
 
        int cntO = 0, ans = 0;
 
        for (int i = 0; i < n - 1; i++) {
            int cost = 0;
 
            if (s[i] != 'w')
                cost++;
 
            if (lastL <= i)
                cost++;
 
            if (cost <= k) {
                int remaining = k - cost;
 
                int totalO = min(i, cntO + remaining);
 
                if (totalO >= 1)
                    ans = max(ans, totalO + 2);
            }
 
            if (s[i] == 'o')
                cntO++;
        }
 
        cout << ans << '\n';
    }
}

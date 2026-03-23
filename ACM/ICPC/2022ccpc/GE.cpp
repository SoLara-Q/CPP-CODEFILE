#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const ll N = 5e5 + 5;
ll t, n, m, k;

struct node {
    ll t, x;
} e[N];

bool cmp(node a, node b) {
    return a.t < b.t;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll sum = 0, pos = -1;
    cin >> t >> n >> m >> k;
    for(ll i = 1; i <= m; i++) {
        cin >> e[i].t >> e[i].x;
    }
    sort(e + 1, e + 1 + m, cmp);
    
    // Find the last event before or at time t
    for(ll i = 1; i <= m; i++) {
        if(e[i].t > t && pos == -1) {
            pos = i - 1;
        }
    }
    
    if(pos == 0) {
        if(n != 0) {
            cout << "Wrong Record" << '\n';
            return 0;
        }
    } else {
        // If pos == -1, it means all events are before time t
        ll start = 1;
        ll end = (pos == -1) ? m : pos;
        
        if(start <= end) {
            sum = e[start].x;
            for(ll i = start + 1; i <= end; i++) {
                sum -= min(sum, k * (e[i].t - e[i - 1].t));
                sum += e[i].x;
            }
            // Calculate consumption up to time t
            ll last_time = (end > 0) ? e[end].t : 0;
            sum -= min(sum, k * (t - last_time));
        }
        
        if(sum != n) {
            cout << "Wrong Record" << '\n';
            return 0;
        }
    }
    
    ll last_time = t;
    ll min_cnt = 5e18, ans_time = -1;
    
    // Determine the starting point for future events
    ll start_idx = (pos == -1) ? m + 1 : pos + 1;
    if(start_idx <= m) {
        for(ll i = start_idx; i <= m; i++) {
            sum -= min(sum, k * (e[i].t - last_time));
            sum += e[i].x;
            last_time = e[i].t;
            ll res = (ll)ceil((sum + 1) * 1.0 / k);
            if(res <= min_cnt) {
                min_cnt = res;
                ans_time = e[i].t;
            }
        }
    }
    
    if(ans_time == -1) {
        cout << "Wrong Record" << '\n';
    } else {
        cout << ans_time << ' ' << min_cnt << '\n';
    }
    
    return 0;
}

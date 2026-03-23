#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 205;
ll v[N], w[N], f[N];
void test(){
    int n, m, k;
    cin >> n >> m >> k;

	for (int i = 1; i <= n; i++)cin >> v[i] >> w[i];
    
	for (int i = 1; i <= n; i++) 
    {
        for (int j = m; j >= w[i]; j--) 
        {
            f[j] = max(f[j], f[j - w[i]] + v[i]);
        }
    }
    
	cout << f[m] << endl;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T = 1;
    //cin>>T;
    while(T--){
        test();
    }
    return 0;
}
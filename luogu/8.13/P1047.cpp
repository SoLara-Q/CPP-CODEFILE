#include <bits/stdc++.h>
using namespace std;

void test(){
    int l, m;
    cin >> l >> m;
    vector<int> a(l + 1,1);
    // vector<int> u, v;
    for(int i = 0; i < m; i++){
        int x, y;
        cin >> x >> y;
        // u.push_back(x);
        // v.push_back(y);
        for(int j = x; j <= y; j++){
            a[j] = 0;
        }

    }
    int cnt = 0;
    for(int i = 0; i <= l; i++){
        // cout << i << " = " << a[i] << " ";
        if(a[i] == 1){
            cnt++;
        }
    }
    // cout<<endl;
    cout << cnt << endl;

}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int T = 1;
    // cout<<T;
    while(T--){
        test();
    }

    return 0;
}
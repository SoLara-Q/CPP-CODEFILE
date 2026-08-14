#include <bits/stdc++.h>
using namespace std;

void test(){
    int n;
    cin>>n;
    vector<int> a(n),cnt(n,0);
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    for(int i=0; i<n; i++){
        for(int j = 0; j<i; j++){
            if(a[j]<a[i]){
                cnt[i]++;
            }
        }
    }
    for(int i=0; i<n; i++){
        cout<<cnt[i]<<" ";
    }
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
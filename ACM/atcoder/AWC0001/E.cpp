#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void test(){
    int n,k;
    cin>>n>>k;
    vector<int> h(n);
    for(int i = 0; i<n; i++){
        cin>>h[i];
    }
    vector<int> dif(n-k+1);
    for(int i = 0; i<n-k+1; i++){
        int min = h[i], max =h[i];
        for(int j = i; j<i+k; j++){
            if(max < h[j]) max = h[j];
            if(min > h[j]) min = h[j];
            //cout<<max<<" "<<min<<endl;
        }
        //cout<<i<<" "<<max<<" "<<min<<endl;
        dif[i] = max - min;
        
    }
    sort(dif.begin(), dif.end());
    cout<<dif[n-k]<<endl;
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
#include<bits/stdc++.h>
using namespace std;


void test(){
    int a, b, n;
    vector<int>ans;
    cin>>a>>b>>n;

    ans.push_back(a);
    ans.push_back(b);
    for(int i = 0; i<n+2; i++){
        int num = ans[i] * ans[i+1];
        if(num>=10){
            int c, d;
            c = num/10;
            d = num - (c*10);
            ans.push_back(c);
            ans.push_back(d);
        }else{
            ans.push_back(num);
        }
    }
    
    for(int i = 0; i<n-1; i++){
        cout<<ans[i]<<" ";
    }
    cout<<ans[n-1];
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
}
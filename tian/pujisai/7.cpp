#include<bits/stdc++.h>
using namespace std;


void test(){
    int n; 
    cin>>n;
    vector<int>ans;
    map<int,vector<int>> ansidx;
    for(int i = 0; i<n; i++){
        int num;
        cin>>num;
        ans.push_back(num);
        ansidx[ans[i]].push_back(i);
    }
    // auto it = ansidx.begin();
    // while(it!=ansidx.end()){
    //     // cout<<"key = "<<it->first<<endl;
    //     // for(auto x:it->second){
    //     //     cout<<x<<" ";
    //     // }cout<<endl;
    //     // cout<<it->second.size()<<endl;
    //     if(it->second.size() > 1){
    //         cout<<it->first<<" "<<it->second.size()<<endl;
    //     }
    //     it++;
    // }
    cout<<ansidx.begin()->first<<" "<<ansidx.begin()->second.size();
    cout<<"\n";
    auto it = ansidx.end();
    it--;
    cout<<it->first<<" "<<it->second.size();
    cout<<"\n";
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
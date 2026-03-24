#include<bits/stdc++.h>
using namespace std;

void test(){
    int n, m;
    cin>>n>>m;
    vector<vector<int>>arr;
    for(int i =0; i<n; i++){
        vector<int>temp;
        for(int j = 0; j<n; j++){
            int c;
            cin>>c;
            temp.push_back(c);
        }
        arr.push_back(temp);
    }
    
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int T = 1;
    // cin>>T;
    while(T--){
        test();
    }
    return 0;
}
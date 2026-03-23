#include<bits/stdc++.h>
using namespace std;
using ll =long long;

void test()
{
    int n=0;int m=0;int s=0;
    cin>>n>>m>>s;
    vector<queue<char>>arr(n+1);
    stack<char>st;
    for(int i=1;i<=n;i++){
        for(int j=0;j<m;j++){
            char a;
            cin>>a;
            arr[i].push(a);
        }
    }
    int num = -2;
    while(num != -1){
        cin>>num;
        if(num == -1){
            return ;
        }
        if(num == 0){
            if(st.size() == 0) continue;
            cout<<st.top();
            st.pop();
        }else {
            if(arr[num].size() == 0) continue ;
            if(st.size() == s ){
                cout<<st.top();
                st.pop();
            }
            st.push(arr[num].front());
            arr[num].pop();
        }
    }
}

int main()
{
    std::ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int T=1;
    // cin>>T;
    while(T--) test(); 
    return 0;
}
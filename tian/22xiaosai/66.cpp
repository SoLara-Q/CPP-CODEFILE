#include<bits/stdc++.h>

using namespace std;
using ll = long long;

void check(string &numa, string &numb){
    int n = numa.size();
    for(int i = 2; i<n; i++){
        if((numa[i] - '0') <(numb[i] - '0')){
            string temp = numa;
            numa = numb;
            numb = temp;
            cout<<"-";
            break;
        }else if((numa[i] - '0') > (numb[i] - '0')){
            return ;
        }
    }
    
}
void test()
{
    string numa,numb;
    cin>>numa>>numb;
    while(numa.size() < numb.size()) numa+="0";
    while(numa.size() > numb.size()) numb+="0";
    
    // cout<<numa<<" "<<numb<<endl;
    check(numa,numb);
    stack<int>num;
    // cout<<numa<<"\n"<<numb<<"\n";
    int n = numa.size();
    for(int i = n - 1; i>1; i--){
        if(numa[i] >= numb[i]){
            int tea = numa[i]-'0';
            int teb = numb[i]-'0';
            num.push(tea-teb);
            //cout<<num.top();
        }else{
            int tea = numa[i]-'0';
            int teb = numb[i]-'0';
            num.push(tea + 10 - teb);
            numa[i-1] = (((numa[i-1] - '0') - 1) + '0');
            
        }
    }
    cout<<"0.";
    int cnt = 0;
    vector<int>ans;
    int n1 = num.size();
    for(int i = 0; i<n1; i++){
        ans.push_back(num.top());
        num.pop();
    }
    int idx = ans.size() - 1;
    while(ans[idx] == 0){
        idx -- ;
    }
    for(int i = 0; i<=idx; i++){
        cout<<ans[i];
        
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int T=1;
    // cin>>T;
    while(T--) test();
    return 0;
}
#include<bits/stdc++.h>

using namespace std;
using ll = long long;

void check(string &numa, string &numb){
    int n = numa.size();
    for(int i = 0; i<n; i++){
        if(numa[i]<numb[i]){
            string temp = numa;
            numa = numb;
            numb = temp;
            cout<<"-";
            break;
        }
    }
    
}
void test()
{
    string numa,numb;
    getline(cin,numa);
    getline(cin,numb);
    //cout<<numa.size()<<" "<<numb.size()<<endl;
    if(numa.size()>numb.size()){
        for(int i = numb.size(); i<numa.size(); i++){
            numb += "0";
        }
    }else if(numb.size()>numa.size()){
        for(int i = numa.size(); i<numb.size(); i++){
            numa += "0";
        }
    }
    
    // cout<<numa<<" "<<numb<<endl;
    check(numa,numb);
    stack<int>num;
    cout<<numa<<" "<<numb<<"\n";
    int n = numa.size();
    for(int i = n - 1; i>1; i--){
        if(numa[i] >= numb[i]){
            int tea = numa[i]-'0';
            int teb = numa[i]-'0';
            num.push(tea-teb);
            //cout<<num.top();
        }else{
            int tea = numa[i]-'0';
            int teb = numb[i]-'0';
            teb = 10 - teb;
            num.push(teb + tea);
            numa[i-1]=(((numa[i-1] - '0')-1 )+ '0');
        }
    }
    cout<<"0.";
    for(int i = 0; i<n-2; i++){
        cout<<num.top();
        num.pop();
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
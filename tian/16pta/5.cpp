#include<bits/stdc++.h>
using namespace std;

bool check(string s1){
    for(auto x:s1){
        if(x>'9' || x < '0') return false;
    }
    if(stoi(s1) > 1000 ||stoi(s1) < 1) return false;
    return true;
}

void test()
{
    string a,b;
    string s1;
    getline(cin,s1);
    for(int i=0;i<s1.size();i++){
        if(s1[i] == ' ') {
            i++;
            b = s1.substr(i);
            break;
        }
        a+=s1[i];
    }
    if(check(a)){
        cout<<a<<" ";
    }else cout<<"? ";

    cout<<"+ ";

    if(check(b)){
        cout<<b<<" ";
    }else cout<<"? ";

    cout<<"= ";
    
    if(!check(a) || !check(b)){
        cout<<"?";
    }else {
        cout<<stoi(a) +stoi(b);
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
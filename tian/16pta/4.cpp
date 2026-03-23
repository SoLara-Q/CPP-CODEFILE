#include<bits/stdc++.h>
using namespace std;

void test(){
    double h = 0,w = 0;
    cin>>h>>w;
    double ans = (h-100)*0.9*2;
    double a,b;
    a=ans;
    b=w;
    int t = 0;
    if(a<b){
        a=w;
        b=ans;
        t = 1;
    }
    //cout<<a-b<<endl;
    //cout<<ans*0.1<<endl;
    ans *= 0.1;
    if((a-b)<ans){
        cout<<"You are wan mei!"<<endl;
    }else if((a-b)>=ans && t == 1){
        cout<<"You are tai pang le!"<<endl;
    }else if((a-b)>=ans && t == 0){
        cout<<"You are tai shou le!"<<endl;
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T = 1;
    cin>>T;
    while(T--){
        test();
    }
}
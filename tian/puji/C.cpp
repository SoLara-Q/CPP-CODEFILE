#include<bits/stdc++.h>
using namespace std;

void test(){
    int n;
    cin>>n;
    int y,m;
    if(n>10000){
        y=n/100;
        m=n-(y*100);
        cout<<y<<"-";
        if(m<=9) cout<<"0";
        cout<<m<<endl;
    }else{
        y=n/100;
        m=n-(y*100);
        if(y>=0 && y<22){
            cout<<"20";
            if(y<=9){
                cout<<"0";
            }
            cout<<y<<"-";
        }else{
            cout<<"19"<<y<<"-";
        }
        if(m<=9) cout<<"0";
        cout<<m<<endl;
    }
    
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
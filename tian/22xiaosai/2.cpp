#include<bits/stdc++.h>
using namespace std;

void test(){
    int h;
    cin>>h;
    if(h<=0){
        cout<<"Stay home\nWatch video\n";
    }else if(h>0){
        cout<<"Go out\n";
        if(h>=20){
            cout<<"Run fast\n";
        }else if(h<20 && h>=10){
            cout<<"Run normally\n";
        }else if(h<10){
            cout<<"Run slowly\n";
        }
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
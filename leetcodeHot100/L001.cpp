#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 10005;


void test(){
    string str;
    cin>>str;
    int tar;
    cin>>tar;
    cout<<tar;
    vector<int> num;
    for(int i = 0; i<n; i++){
        
    }
    for(int i = 1; i<str.size(); i+=2){
        for(int j = i+2; j<str.size(); j+=2){
            cout<<str[i]<<" "<<str[j]<<endl;
            if(str[i]+str[j] == tar){
                
                cout<<"["<<i<<","<<j<<"]";
            }
        }
    }

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int T = 1;
    // cout<<T;
    while(T--){
        test();
    }
    return 0;
}
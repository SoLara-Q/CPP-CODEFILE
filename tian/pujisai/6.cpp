#include<bits/stdc++.h>
using namespace std;

void test(){
    int n, k;
    cin>>n>>k;
    cin.ignore();
    getchar();
    for(int j = 0; j<n; j++){
        int t = 0;
        string a;
        // cin>>a;
        int cnt = 0;
        getline(cin,a);
        // cout<<"1"<<"\n";
        //cout<<a<<"\n";
        for(int i = 6; i<a.size(); i++){
            //cout<<a[i]<<endl;
            if(a[i-6]=='q' && a[i-5]=='i' && a[i-4]=='a' && a[i-3]=='n' && a[i-2]=='d' && a[i-1]=='a' && a[i]=='o'){
                t = 1;
                cnt++;
                //cout<<"qiandao"<<endl;
                break;
            }
        }
        
        if(t == 0){
            for(int i = 3; i<a.size(); i++){
                if(a[i-3]=='e' && a[i-2] == 'a' && a[i-1] == 's' && a[i] == 'y'){
                    t = 1;
                    cnt++;
                    //cout<<"easy"<<endl;
                    break;
                }
            }
        }
        //cout<<"t = "<<t;
        if(t == 0){
            k--;
            if(k < 0){
            cout<<a<<endl;
            //return;
        }
        }
        //cout<<k<<endl;
        
    }
    if(k>=0){
        cout<<"Wo AK le"<<endl;
        //return;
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
}
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n=0;
    cin>>n;
    cout<<n<<"\n"; 

    while(n--){
        int k=0;
        cin>>k;
        cout<<k<<endl;
        int t = 0;
        for(int i = 2; i<10; i++){
            if(k%i == 0){
                cout<<"Yes"<<endl;
                t = 1;
                break;
                
            } 
        }
        if(t==0)cout<<"No"<<endl;
    }
    return 0;
}
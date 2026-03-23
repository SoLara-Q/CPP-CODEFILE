#include<bits/stdc++.h>
using namespace std;

void test(){
    char number[11];
    int num[11];
    set<int>num1;
    for(int i = 0; i<11; i++){
        cin>>number[i];
        num[i] = number[i]-'0';
        num1.insert(num[i]);
    }
    // for(int i = 0; i<11; i++){
    //     cout<<num[i]<<endl;
    // }
    cout<<"int[] arr = new int[]{";
    auto it = num1.end();
    it--;
    while(it != num1.begin()){
        cout<< *it<<",";
        it--;
    }
    cout<<*it;
    // for(auto it : num1){
    //     cout<<it<<" ";
    // }
    vector<int>index;
    for(int i = 0; i<11; i++){
        int cnt = 0;
        for(auto x:num1){
            if(x == num[i]){
                index.push_back(num1.size()-cnt-1);
            }
            cnt++;
        }
    }


    cout<<"};\n";
    cout<<"int[] index = new int[]{";
    for(int i = 0; i<10; i++){
        cout<<index[i]<<",";
    }
    cout<<index[10]<<"};\n";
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
}
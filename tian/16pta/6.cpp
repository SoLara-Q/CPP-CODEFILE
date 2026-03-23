#include<bits/stdc++.h>
using namespace std;

struct student{
    int sex;
    string name;
    int te = 0;
};
void test(){
    int n;
    cin>>n;
    vector<student> stu(n);
    for(int i = 0; i<n; i++){
        cin>>stu[i].sex>>stu[i].name;
    }
    for(int i = 0; i<n; i++){
        for(int j = n-1; j>i; j--){
            if(stu[i].sex == stu[j].sex || stu[i].te == 1 || stu[j].te == 1){
                continue;
            }else{
                cout<<stu[i].name<<" "<<stu[j].name<<endl;
                stu[i].te = 1;
                stu[j].te = 1;
            }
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
}
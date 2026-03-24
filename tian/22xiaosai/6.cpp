#include<bits/stdc++.h>
using namespace std;

using ll = long long;

void test(){
    char a;
    cin>>a;
    cin>>a;
    string num11, num22;
    stack<int>num1;
    stack<int>num2;
    stack<int>ans;
    int n1, n2, maxn;

    getline(cin,num11);
    cin>>a;
    cin>>a;
    getline(cin,num22);
    n1 = num11.size();
    n2 = num22.size();
    for(auto x:num11){
        int num;
        num = x - '0';
        //cout<<num<<endl;
        num1.push(num);
        
    }
    for(int i = n1-1; i>=0; i--){
        if(num1.top() != 0){
            break;
        }else{
            num1.pop();
            n1--;
        }
    }
    // for(int i = 0; i<n1; i++){
    //     cout<<num1.top();
    // }
    for(auto x:num22){
        int num;
        num = x - '0';
        //cout<<num<<endl;
        num2.push(num);
        
    }
    for(int i = n2-1; i>=0; i--){
        if(num2.top() != 0){
            break;
        }else{
            num2.pop();
            n2--;
        }
    }
    // for(int i = 0; i<n2; i++){
    //     cout<<num2.top();
    // }
    int ansn  = max(n1, n2);

    if(num22[0]>num11[0]){
        cout<<"-";
        cout<<"0";
        if(n1>n2){
            for(int i = n1-1; i>=n2; i--){
                //cout<<num1.top();
                ans.push(num1.top());
                num1.pop();
            }
            for(int i = n2-1; i>=0; i--){
                if(num1.top()<=num2.top()){
                    int temp = num2.top()-num1.top();
                    ans.push(temp);
                    num1.pop();
                    num2.pop();
                }else{
                    int temp = 10 - num1.top();
                    temp += num2.top();
                    ans.push(temp);
                    num1.pop();
                    num2.pop();
                    int k = num2.top() - 1;
                    num2.pop();
                    num2.push(k);
                }
            }
        }
        else if(n1<=n2){
            for(int i = n2-1; i>=n1; i--){
                //cout<<num2.top();
                ans.push(num2.top());
                num2.pop();
            }
            //cout<<"ok"<<endl;
            for(int i = n1-1; i>=0; i--){
                if(num1.top()<=num2.top()){
                    int temp = num2.top()-num1.top();
                    ans.push(temp);
                    num1.pop();
                    num2.pop();
                }else{
                    int temp = 10 - num1.top();
                    temp += num2.top();
                    ans.push(temp);
                    num1.pop();
                    num2.pop();
                    int k = num2.top() - 1;
                    num2.pop();
                    num2.push(k);
                }
            }
            
        }
        int ansn  = max(n1, n2);
        for(int i = ansn; i>=0; i--){
        if(ans.top() != 0){
            break;
        }else{
            ans.pop();
            ansn--;
        }
    }
    
        //cout<<ansn<<endl;
        int anslast[ansn];
        for(int i = 0; i<ansn; i++){
            anslast[i] = ans.top();
            ans.pop();
        }
        if(ansn>0)cout<<".";
        for(int i = ansn - 1; i>=0; i--){
            if(anslast[i] != 0){
                break;
            }else{
                ansn--;
            }
        }
    //cout<<ansn<<" 2\n";
        for(int i = 0; i<ansn; i++){
            cout<<anslast[i];
            
        }
    }else{
        cout<<"0";
        if(n1>n2){
            for(int i = n1-1; i>=n2; i--){
                //cout<<num1.top();
                ans.push(num1.top());
                num1.pop();
            }
            for(int i = n2-1; i>=0; i--){
                if(num2.top()<=num1.top()){
                    int temp = num1.top()-num2.top();
                    ans.push(temp);
                    num1.pop();
                    num2.pop();
                }else{
                    int temp = 10 - num2.top();
                    temp += num1.top();
                    ans.push(temp);
                    num1.pop();
                    num2.pop();
                    int k = num1.top() - 1;
                    num1.pop();
                    num1.push(k);
                }
            }
        }
        else if(n1<=n2){
            for(int i = n2-1; i>=n1; i--){
                //cout<<num2.top();
                ans.push(num2.top());
                num2.pop();
            }
            //cout<<"ok"<<endl;
            for(int i = n2-1; i>=0; i--){
                if(num2.top()<=num1.top()){
                    int temp = num1.top()-num2.top();
                    ans.push(temp);
                    num1.pop();
                    num2.pop();
                }else{
                    int temp = 10 - num2.top();
                    temp += num1.top();
                    ans.push(temp);
                    num1.pop();
                    num2.pop();
                    int k = num1.top() - 1;
                    num1.pop();
                    num1.push(k);
                }
            }
            
        }
        
        //cout<<ansn<<endl;
        int anslast[ansn];
        for(int i = 0; i<ansn; i++){
            anslast[i] = ans.top();
            ans.pop();
        }
        for(int i = ansn - 1; i>=0; i--){
            if(anslast[i] != 0){
                break;
            }else{
                ansn--;
            }
        }
        if(ansn>0) cout<<".";
    //cout<<ansn<<" 2\n";
        for(int i = 0; i<ansn; i++){
            cout<<anslast[i];
            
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
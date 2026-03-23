#include<bits/stdc++.h>
using namespace std; 

double w1 = 12.01, w2 = 1.008, w3 = 16.00, w4 = 14.01;
void test()
{
    string str;
    cin>>str;
    double w = 0;
    for(int i = 0; i<str.size(); i++){
        char s1 = str[i];
        char s2 = str[i+1];
        char s3 = str[i+2];
        if(s3 >='0' && s3 <= '9' && s2 >='1' && s2 <= '9'){
            int num2 = s2 - '0';
            int num = s3 - '0';
            num += num2*10;
            if(s1 == 'C'){
                w += w1 * num;
            }else if(s1 == 'H'){
                w += w2 * num;
            }else if(s1 == 'O'){
                w += w3 * num;
            }else if(s1 == 'N'){
                w += w4 * num;
            }
            i+=2;
        }else if(s2 >='0' && s2 <= '9'){
            int num = s2 - '0'; 
            if(s1 == 'C'){
                w += w1 * num;
            }else if(s1 == 'H'){
                w += w2 * num;
            }else if(s1 == 'O'){
                w += w3 * num;
            }else if(s1 == 'N'){
                w += w4 * num;
            }
            i++;
        }else {
            if(s1 == 'C'){
                w += w1;
            }else if(s1 == 'H'){
                w += w2;
            }else if(s1 == 'O'){
                w += w3;
            }else if(s1 == 'N'){
                w += w4;
            }
        }
    }
    printf("%.3f\n", w);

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
	return 0;
}
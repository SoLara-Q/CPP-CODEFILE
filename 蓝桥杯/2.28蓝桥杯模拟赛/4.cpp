#include <bits/stdc++.h>
using namespace std;
int main() {
	int n; //n，要判断的数 x，判断 n 是否为质数的变量
	for (int j = 2; j <= 2024; j++) {
		n = j;
		int x= 1;
		for (int i = 2; i < n; i ++) {
			if (n % i == 0) { //判断 i 是否是 n 的因数
				x = 0;
				break; //跳出循环节省时间
			}
		}
		if (x) {
			cout<<n<<endl;
		} 
	}
	return 0;
}

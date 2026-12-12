#include<bits/stdc++.h>
using namespace std;
const long long MOD=1000000007LL;
long long pow_mod(long long a,long long b){
	if (b==0) return 1;
	long long half=pow_mod(a,b/2);
	long long res=(half*half)%MOD;
	if (b%2==1) res=(res*(a%MOD))%MOD;

	
	return res;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		long long n;
		cin>>n;
		long long c=n;
		long long d=0;
		while (n!=0){
			d=d*10+n%10;
			n=n/10;
		}
		cout<<pow_mod(c,d)<<"\n";
		
	}
	return 0;
}

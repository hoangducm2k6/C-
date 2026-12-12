#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		long long k;
		cin>>n>>k;
		char s='A';
		long long a[100];
		for (int i=1;i<=n;i++) a[i]=pow(2,i-1);
		for (int i=n;i>=1;i--){
			if (a[i]==k){
				s+=i-1;
				cout<<s<<"\n";
				break;
			}
			if (k>a[i]) k-=a[i];
		}
	}
	return 0;
}

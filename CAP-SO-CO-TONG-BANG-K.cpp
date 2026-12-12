#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		long long k;
		
		cin>>n>>k;
		long long res=0;
		map<long long,int> a;
		for (int i=0;i<n;i++) {
			long long x;
			cin>>x;
		
			long long d=k-x;
			if (a.count(d)) res+=a[d];
			a[x]++;
		}
		cout<<res<<"\n";
	}
	return 0;
}

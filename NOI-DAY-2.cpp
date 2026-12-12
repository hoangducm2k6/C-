#include<bits/stdc++.h>
using namespace std;
long long mod=1000000007;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		
		priority_queue<long long, vector<long long>, greater<long long>> a;
		cin>>n;
		for (int i=1;i<=n;i++){
			int x;
			cin>>x;
			a.push(x%mod);
		}
		long long tong=0;
		while (a.size()>1){
			long long l=a.top();a.pop();
			long long r=a.top();a.pop();
			long long d=(l+r)%mod;
			tong=(tong+d)%mod;
			a.push(d);
		}
		cout<<tong%mod<<"\n";
	}
	return 0;
}


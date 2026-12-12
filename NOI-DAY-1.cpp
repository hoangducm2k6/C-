#include<bits/stdc++.h>
using namespace std;


int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		cin>>n;
		
		priority_queue<long long, vector<long long>, greater<long long>> a;
		for (int i=0;i<n;i++) {
			long long  c;
			cin>>c;
			a.push(c);
		}
		long long sum=0;
		while (a.size()>1){
			long long x=a.top();a.pop();
			long long y=a.top();a.pop();
			long long tong=x+y;
				sum+=tong;
			a.push(tong);
		
		}
		cout<<sum<<"\n";
	}
	return 0;
}

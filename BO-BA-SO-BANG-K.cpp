#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		long long k;
		cin>>n>>k;
		vector<long long> a(n);
		for (int i=0;i<n;i++)cin>>a[i];
		sort(a.begin(),a.end());
		bool kt=false;
		for (int i=0;i<n-2 && !kt;i++){
			int l=i+1;
			int r=n-1;
			while (l<r){
				long long d=a[i]+a[l]+a[r];
				if (d==k){
					kt=true;
					break;
				}else
				if (d<k)l++;else r--;
			}
		}
		if (kt) cout<<"YES\n";else cout<<"NO\n";
	}
	return 0;
}

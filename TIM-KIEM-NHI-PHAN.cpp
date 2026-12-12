#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n,k;
		cin>>n>>k;
		vector <int> a(n);
	
		for(int i=0;i<n;i++) cin>>a[i];
		int h=lower_bound(a.begin(),a.end(),k)-a.begin();
		if (a[h]==k) cout<<h+1<<"\n";else cout<<"NO\n";
	}
	return 0;
}

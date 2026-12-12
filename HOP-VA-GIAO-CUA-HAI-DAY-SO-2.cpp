#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n,m;
		int a[100000],b[100000];
		set<int> s;
		set<int> c;
		cin>>n>>m;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			s.insert(a[i]);
			c.insert(a[i]);
		}
		for (int i=1;i<=m;i++) {
			cin>>b[i];
			s.insert(b[i]);
		}
		sort(b+1,b+m+1);
		for (int x:s) cout<<x<<" ";cout<<"\n";
	
		for (int i=1;i<=m;i++) 
			if (c.count(b[i])) cout<<b[i]<<" ";cout<<"\n";
	}
	return 0;
}

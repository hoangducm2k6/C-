#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n,m,x;
		cin>>n>>m>>x;
		vector<int> a(n);
		vector<int> b(m);
		vector<int> c;

		for (int i=0;i<n;i++) cin>>a[i];
		
		for (int i=0;i<m;i++) cin>>b[i];
		int u=0,v=0;
	
		while (u<n && v<m){
			if (a[u]<b[v]) {
				c.push_back(a[u]);
				u++;
			}else {
				c.push_back(b[v]);
				v++;
			}
		}
		for (int j=u;j<n;j++){
			c.push_back(a[j]);
		}
		for (int j=v;j<m;j++){
			c.push_back(b[j]);
		}
		cout<<c[x-1]<<"\n";
		
	}
	return 0;
}

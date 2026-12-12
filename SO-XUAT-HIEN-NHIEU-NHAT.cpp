#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		int a[100000];
		map<int,int> b;
		cin>>n;
		for (int i=1;i<=n;i++) {
			cin>>a[i];
			b[a[i]]++;
		}
		int maxl=0;
		int v;
		for (pair<int,int> x:b){
			if (x.second>(n/2)) {
				if (maxl<x.second){
					maxl=x.second;
					v=x.first;
				}
				
			}
		}
		if (maxl!=0) cout<<v<<"\n";else cout<<"NO\n";
	}
	return 0;
}

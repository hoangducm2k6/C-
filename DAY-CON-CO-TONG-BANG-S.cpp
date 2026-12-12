#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n,s;
		
		cin>>n>>s;
		int a[n];
		for (int i=0;i<n;i++) cin>>a[i];
		int b[s+1]={0};
	
		b[0]=1;
		for (int x : a){
			for (int j=s;j>=x;j--){
				if (b[j-x]==1) b[j]=1;
			}
		}
		if (b[s]==1) cout<<"YES\n";else cout<<"NO\n";
	}
	return 0;
}

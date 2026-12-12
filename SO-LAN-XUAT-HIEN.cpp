#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n,k;
		map<int,int> s;
		int a[100000];
		cin>>n>>k;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			s[a[i]]++;
		}
		s[k]++;
		if (s[k]>1) cout<<s[k]-1<<"\n";else cout<<"-1\n";
	}
	return 0;
}

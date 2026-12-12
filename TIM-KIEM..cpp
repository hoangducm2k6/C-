#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n,k;
		int a[1000000];
		set<int> s;
		cin>>n>>k;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			s.insert(a[i]);
		}
		if (s.count(k)) cout<<"1\n";else cout<<"-1\n";
	}
	return 0;
}

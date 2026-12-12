#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		cin>>n;
		vector <long long> a(n);
		set<int> s;
		for (int i=0;i<n;i++) cin>>a[i];
		for (int i=0;i<n;i++){
			while (a[i]!=0){
				int d=a[i]%10;
				a[i]=a[i]/10;
				s.insert(d);
			}
		}
		for (int x:s) cout<<x<<" ";
		cout<<"\n";
	}
	return 0;
}

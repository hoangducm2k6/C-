#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	int a[101];
	cin>>n;
	for (int i=0;i<n;i++) cin>>a[i];
	vector<int>b;
	for (int i=0;i<n;i++){
		b.push_back(a[i]);
		sort(b.begin(),b.end());
		cout<<"Buoc "<<i<<": ";
		for (int x:b) cout<<x<<" ";cout<<"\n";
	}
	return 0;
}

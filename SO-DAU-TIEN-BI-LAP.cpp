#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		long long a[100000];
		map<long long,int> b;
		cin>>n;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			b[a[i]]++;
		}
		int i=1;
		while (b[a[i]]==1){
			i++;
		}
		if (b[a[i]]>1)
		cout<<a[i]<<"\n";else cout<<"NO";
	}
	return 0;
}

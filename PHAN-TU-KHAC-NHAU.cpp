#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		cin>>n;
		vector<long long>a(n);
		vector<long long>c(n-1);
	
		for (int i=0;i<n;i++){
			cin>>a[i];
			
		}
		for (int i=0;i<n-1;i++){
			cin>>c[i];
		}
		int i=0;
		while (a[i]==c[i]) i++;
		cout<<i+1<<"\n";
	}
	return 0;
}

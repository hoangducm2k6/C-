#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		long long n;
		cin>>n;
		long long minl1=10000001,minl2=10000001;
		for (int i=0;i<n;i++){
			long long x;
			cin>>x;
			if (minl1>x) minl1=x;else
			if (minl2>x) minl2=x;
		}
		if (minl1!=minl2) cout<<minl1<<" "<<minl2<<"\n";else cout<<"-1\n";
	}
	return 0;
}

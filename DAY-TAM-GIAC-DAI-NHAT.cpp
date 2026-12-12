#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n,res=0;
		cin>>n;
		vector<int> a(n),minl(n),maxl(n);
		for (int i=0;i<n;i++) cin>>a[i];
		minl[0]=1;
		for (int i=1;i<n;i++){
			if (a[i]>a[i-1]) minl[i]=minl[i-1]+1;else minl[i]=1;
		}
		maxl[n-1]=1;
		for (int i=n-2;i>=0;i--){
			if (a[i]>a[i+1]) maxl[i]=maxl[i+1]+1;else maxl[i]=1;
		}
		for (int i=0;i<n;i++){
			res=max(res,(minl[i]+maxl[i]-1));
		}
		cout<<res<<"\n";
	}
	return 0;
}

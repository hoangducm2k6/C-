#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		cin>>n;
		vector<int> a(n);
		vector<int> minl(n),maxl(n);
		
		for (int i=0;i<n;i++) cin>>a[i];
		minl[0]=a[0];
		for (int i=1;i<n;i++){
			minl[i]=min(minl[i-1],a[i]);
		}
		maxl[n-1]=a[n-1];
		for (int i=n-2;i>=0;i--){
			maxl[i]=max(maxl[i+1],a[i]);
		}
		int i=0,j=0,res=-1;
		while (i<n && j<n){
			if (minl[i]<maxl[j]){
				res=max(res,j-i);
				j++;
			}else i++;
		}
		cout<<res<<"\n";
	}
	return 0;
}

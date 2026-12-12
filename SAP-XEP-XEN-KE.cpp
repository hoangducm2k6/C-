#include<bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
        int a[10000];
		cin>>n;
		for (int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		int l=1;int r=n;
		while (l<=r){
			if (l!=r )cout<<a[r]<<" "<<a[l]<<" ";
			if (l==r) cout<<a[r]<<" ";
			l++;r--;
		}
		cout<<"\n";
    }
    return 0;
}

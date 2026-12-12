#include<bits/stdc++.h>
using namespace std;

struct cv{
	int bd,kt;
    
};
bool cmp(cv a,cv b){
	return a.kt<b.kt;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		cin>>n;
		cv a[n];
		for (int i=0;i<n;i++) cin>>a[i].bd;
		for (int i=0;i<n;i++) cin>>a[i].kt;
		sort(a,a+n,cmp);
		int j=0;
		int i=0;
		int d=0;
		while (j<n){
			j++;
			if (a[i].kt<=a[j].bd){
				d++;
				i=j;
			}
		}
		
		cout<<d<<"\n";
	}
	return 0;
}

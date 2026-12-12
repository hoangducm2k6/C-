#include<bits/stdc++.h>
using namespace std;
int k;
bool cmp(int a,int b){

	return abs(k-a)<abs(k-b);
}
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		cin>>n>>k;
		vector<int>a(n);
		for (int i=0;i<n;i++){
			cin>>a[i];
			
	    }
	    stable_sort(a.begin(),a.end(),cmp);
	    for (int  x: a) cout<<x<<" ";
	    cout<<"\n";
	}
	return 0;
}

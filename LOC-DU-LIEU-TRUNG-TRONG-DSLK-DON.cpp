#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	map <int,int> s;
	int a[n];
	for (int i=1;i<=n;i++) {
		cin>>a[i];
		s[a[i]]++;
	}
	for (int i=1;i<=n;i++){
		if (s[a[i]]!=0){
			cout<<a[i]<<" ";
			s[a[i]]=0;
		}
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
bool kt(map<char,int> &a,int b){
	for (pair<char,int> x:a){
		if (x.second>(b+1)/2) return false;
	}
	return true;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		string s;
		cin>>s;
		map<char,int> a;
		for (int i=0;i<s.length();i++){
			a[s[i]]++;
		}
		int n=s.length();
		if (kt(a,n)) cout<<"1\n";else cout<<"-1\n";
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
bool kt(map<char,int> &a,int c,int d){
	for(pair<char,int> x:a){
		if ((x.second-1)*d>c-1) return false ;
	}
	return true;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		string s;
		map<char,int> a;
		cin>>n;
		cin>>s;
		for (int i=0;i<s.length();i++){
			a[s[i]]++;
		}
		if (kt(a,s.length(),n)) cout<<"1\n";else cout<<"-1\n";
	}
	return 0;
}

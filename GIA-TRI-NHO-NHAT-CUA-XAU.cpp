#include<bits/stdc++.h>
using namespace std;
bool cmp(pair<char,int> a,pair<char,int>b){
	return a.second>b.second;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		map<char,int> a;
		int n;
		string s;
		cin>>n;
		cin>>s;
		for (int i=0;i<s.length();i++){
			a[s[i]]++;
		}
		priority_queue<int> m;
		for (pair<char,int> x:a ) m.push(x.second);
		while (n--){
			int r=m.top();m.pop();
			r--;
			
			if (r>0) m.push(r);
		}
		long long tong=0;
		while (!m.empty()){
			int l=m.top();m.pop();
			tong+=l*l;
		}
		cout<<tong<<"\n";
	}
	return 0;
}

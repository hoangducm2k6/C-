#include<bits/stdc++.h>
using namespace std;
int n;
vector<int> a;
vector<int> v;
vector<vector<int>> res;
void Try(int i){
	if (v.size()>=2){
		res.push_back(v);
	}
	for (int j=i;j<n;j++){
		if (v.empty() || a[j]> v.back() ){
			v.push_back(a[j]);
			Try(j+1);
			v.pop_back();
		}
	}
}
bool cmp(vector<int> b,  vector<int> c){
	string s1,s2;
	for (int i=0;i<b.size();i++) {
		s1+=to_string(b[i])+' ';
	}
	for (int i=0;i<c.size();i++) {
		s2+=to_string(c[i])+' ';
	}
	return s1<s2;
}
int main(){
	cin>>n;
	a.resize(n);
	for (int i=0;i<n;i++) cin>>a[i];
	Try(0);
	sort(res.begin(),res.end(),cmp);
	for (int i=0;i<res.size();i++){
		for (int j=0;j<res[i].size();j++) cout<<res[i][j]<<" ";
		cout<<"\n";
	}
	return 0;
}

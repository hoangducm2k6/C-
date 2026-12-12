#include<bits/stdc++.h>
using namespace std;
int n,k,a[100],k1;
vector <int> current;
vector<vector<int>> result;
void nhap(){
	cin>>n>>k;
	for (int i=0;i<n;i++) cin>>a[i];
	sort(a,a+n);
}
void in(){
	if (result.empty()){
		cout<<"-1";
	}else {
		for (auto &i:result){
			cout<<"[";
			for (int j=0;j<(int)i.size();j++){
				cout<<i[j];
				if (j< (int)i.size()-1) cout<<" ";
			}
			cout<<"] ";
		}
	}
	cout<<"\n";
}
void Try(int i,int tong){
	if (tong==k){
		result.push_back(current);
		return;
	}
	if (tong>k || i==n) return ;
	current.push_back(a[i]);
	Try(i+1,tong+a[i]);
	current.pop_back();
	
	Try(i+1,tong);
}
int main(){
	int t;
	cin>>t;
	while (t--){
		nhap();
		current.clear();
		result.clear();
		Try(0,0);
		in();
	}
	return 0;
}

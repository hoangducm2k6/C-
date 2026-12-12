#include<bits/stdc++.h>
using namespace std;
int n;int a[11][11];
vector<string> s;
void nhap(){
	cin>>n;
	
	
	for (int i=1;i<=n;i++){
		for (int j=1;j<=n;j++) cin>>a[i][j];
	}
}

void Try(int i,int j,string s1){
	
	if (a[i+1][j]==1 && i<=n) {
		
		Try(i+1,j,s1+"D");
	}
	if (a[i][j+1]==1 && j<=n) {
		
		Try(i,j+1,s1+"R");
	}
	if (i==n && j==n){
		s.push_back(s1);
		return;
	}
}
int main(){
	int t;
	cin>>t;
	while (t--){
		nhap();
	s.clear();
	if (a[1][1]==1 && a[n][n]==1) Try(1,1,"");
	if (s.empty()){
		cout<<"-1";
	}else {
		sort(s.begin(),s.end());
		for (string i:s) cout<<i<<" ";
	}
	cout<<"\n";
	}
	return 0;
}

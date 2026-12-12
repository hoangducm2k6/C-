#include<bits/stdc++.h>
using namespace std;
int n;
vector<long long> a;
vector<long long> b;
void nhap(){
	cin>>n;
	a.resize(n);
	b.resize(n);
	for (int i=0;i<n;i++) cin>>a[i];
	for (int i=0;i<n;i++) cin>>b[i];
}
bool cmp(long long x,long long y){
	return x>y;
}
void kt(){
	sort(a.begin(),a.end());
	sort(b.begin(),b.end(),cmp);
	long long t=0;
	for (int i=0;i<n;i++){
		t+=a[i]*b[i];
	}
	cout<<t<<"\n";
}
int main(){
	int t;
	cin>>t;
	while (t--){
		nhap();
		kt();
	}
	return 0;
}

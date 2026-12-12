
#include<bits/stdc++.h>
using namespace std;
int n,minl;
long long k;
long long a[1000];
bool ok;
void Try(int i,long long tong,int d){
	for (int j=i;j<=n;j++){
		tong+=a[j];
		d++;
		if (tong==k){
			minl=min(minl,d);
			ok=true;
		}else 
		if (tong<k){
			Try(j+1,tong,d);
		}
		tong-=a[j];
		d--;
	}
}
int main(){
	int t;
	cin>>t;
	while (t--){
		cin>>n>>k;
	    for (int i=1;i<=n;i++) cin>>a[i];
	    sort(a+1,a+n+1);
	    minl=n+1;
	    ok=false;
	    Try(1,0,0);
	    if (ok) cout<<minl<<"\n";else cout<<"-1"<<"\n"; 
	}
	return 0;
}


#include<bits/stdc++.h>
using namespace std;
int n;
struct CV{
	int ma,thoigian,loinhuan;
};

bool cmp(CV &x, CV &y){
	return x.loinhuan>y.loinhuan;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		cin>>n;
		CV a[n];
		int b[10000]={0};
		for (int i=0;i<n;i++) cin>>a[i].ma>>a[i].thoigian>>a[i].loinhuan;
		sort(a,a+n,cmp);
		int d=0;
		int t=0;
		for (int i=0;i<n;i++){
			
			int j=a[i].thoigian;
			while (b[j]!=0 && j>0) j--;
			if (b[j]==0 && j>0){
				b[j]=1;
			    d++;
			    t+=a[i].loinhuan;
			}
			
			
		}
		cout<<d<<" "<<t<<"\n";
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
int n,cnt;
int cot[1000],xuoi[1000],nguoc[1000],x[1000];
void Try(int i){
	for (int j=1;j<=n;j++){
		if (cot[j]==0 && xuoi[i-j+n]==0 && nguoc[i+j-1]==0){
			x[i]=j;
			cot[j]=1;xuoi[i-j+n]=1;nguoc[i+j-1]=1;
			if (i==n){
				cnt++;
			}else{
				Try(i+1);
			}
			cot[j]=0;xuoi[i-j+n]=0;nguoc[i+j-1]=0;
		}
	}
}
int main(){
	int t;
	cin>>t;
	while (t--){
		cin>>n;
		cnt=0;
		Try(1);
		cout<<cnt<<"\n";
	
	}
	return 0;
}

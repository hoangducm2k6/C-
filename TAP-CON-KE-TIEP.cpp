#include<bits/stdc++.h>
using namespace std;
int n,k,a[10000],ok=1;
void init(void){
	
	cin>>n>>k;
	for (int i=1;i<=k;i++) cin>>a[i];
}

void result(void){
	for (int i=1;i<=k;i++)
	    cout<<a[i]<<" ";
	    cout<<"\n";
}
void next(void){
	int i=k;
	while (i>0 && a[i]==n-k+i) i--;
	if (i>0){
		a[i]=a[i]+1;
		for (int j=i+1;j<=k;j++)
		    a[j]=a[i]+j-i;
	}else ok=0;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		init();
		next();
		if (ok ){
				
		
		result();
		}else{
			 for (int i=1;i<=k;i++) cout<<i<< " ";
			 cout<<"\n";	
		}
	
	}
	return 0;
}

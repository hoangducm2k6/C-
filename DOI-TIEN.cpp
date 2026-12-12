#include<bits/stdc++.h>
using namespace std;
int n,dem;
int main(){
	int t;
	cin>>t;
	while (t--){
		cin>>n;
		dem=0;
		int a[10]={1,2,5,10,20,50,100,200,500,1000};
		int i=10;
	    while (n!=0){
	    	i--;
	    	if (n>=a[i]){
	    		int d=n/a[i];
	    		dem+=d;
	    		n-=a[i]*d;
			}
		}
		cout<<dem<<"\n";
	}
	return 0;
		
}

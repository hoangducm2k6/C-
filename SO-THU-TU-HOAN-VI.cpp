#include<iostream>
using namespace std;
int n,a[100],b[100],dem;
bool ok;
void nhap(void){
	cin>>n;
	for (int i=1;i<=n;i++) {
		cin>>b[i];
		a[i]=i;
	}
	dem=0;
}
void in(void ){
	cout<<dem<<"\n";
}
void next(void){
	int i=n;

	   int d=0;
	    for (int i=1;i<=n;i++){
	    	if (a[i]==b[i]) d++;
		}
		if (d==n) ok=false;
	while (i>0 && a[i]>a[i+1]) i--;
	if (i>0){
	    int k=n;
	    while (a[k]<a[i]) k--;
	    int t=a[i];a[i]=a[k];a[k]=t;
	    int r=i+1;int s=n;
	    while (r<=s){
		    t=a[r];
		    a[r]=a[s];
		    a[s]=t;
		    r++;s--;
	    }
	 
	}else ok=false;	
}

int main(){
	int t;
	cin>>t;
	while (t--){
		nhap();
		ok=true;

		while (ok){
			dem++;
			next();
		}
		in();
	}
	return 0;
}

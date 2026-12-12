#include<bits/stdc++.h>
using namespace std;
int n,a[1000];
void in(){
	for (int i=1;i<=n;i++){
		if (a[i]==0) cout<<"6";
		if (a[i]==1) cout<<"8";
	}
	cout<<"\n";
}
void Try(int i){
	for (int j=0;j<=1;j++){
		a[i]=j;
		if (i==n){
			int ok=1;
			if (a[1]!=1) ok=0;
			if (a[n]!=0) ok=0;
			int cnt6 = 0, cnt8 = 0;
            for (int k = 1; k <= n; k++) {
                if (a[k] == 0) {
        cnt6++;
        if (cnt6 > 3) ok = 0;
        cnt8 = 0;
    } else {
        cnt8++;
        if (cnt8 > 1) ok = 0;
        cnt6 = 0;
    }
}
			if (ok==1) in();
		} else Try(i+1);
	}
}
int main(){
	
	cin>>n;
	Try(1);
	return 0;
}

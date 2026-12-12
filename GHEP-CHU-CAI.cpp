#include<bits/stdc++.h>
using namespace std;
int n;
int chuaxet[100];
int a[100];
char b[1000];
bool ok() {
    for (int i = 2; i < n; i++) {
        char cur = b[a[i]];
        if (cur == 'A' || cur == 'E') {
            char left = b[a[i-1]];
            char right = b[a[i+1]];
            bool left_con = (left!='A' && left!='E');
            bool right_con = (right!='A' && right!='E');
            if (left_con && right_con) return false;
        }
    }
    return true;
}

void in(){
	
	if (ok()){
		for (int i=1;i<=n;i++) cout<<b[a[i]];
	    cout<<"\n";
	}
	
}
bool cmp(int x,int y){
	return x>y;
}
void Try(int i){
	for (int j=1;j<=n;j++){
		if (chuaxet[j]){
			a[i]=j;
			chuaxet[j]=0;
			if (i==n) in();else 
			Try(i+1);
			chuaxet[j]=1;
		}
	}
}
int main(){
	char s;
	cin>>s;
	char c='A';
	b[1]=c;
	int i=1;
	while (c!='H'){
		i++;
		c=c+1;
		b[i]=c;
		if (c==s) n=i;
	}
	
	for (int i=1;i<=n;i++) chuaxet[i]=1;
	Try(1);
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long mn(long long a){
	long long t=0;
	while (a!=0){
		int d=a%10;
		if (d==6) d=5;
		t=t*10+d;
		a=a/10;
	}
	return t;
}
long long mx(long long a){
	long long t=0;
	while (a!=0){
		int d=a%10;
		if (d==5) d=6;
		t=t*10+d;
		a=a/10;
	}
	return t;
}
int main(){
	cin>>n>>m;
	cout<<mn(n)+mn(m)<<" "<<mx(n)+mx(m);
	return 0;
}

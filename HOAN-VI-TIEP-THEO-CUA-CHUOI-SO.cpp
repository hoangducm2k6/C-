#include<bits/stdc++.h>
using namespace std;

bool ok;

void next(string &s){
	int i=s.length()-1;
	while (i>0 && s[i-1]>=s[i]) i--;
	if (i>0){
		int k=s.length()-1;
		while (s[k]<s[i-1]) k--;
		swap(s[k],s[i-1]);
		reverse(s.begin()+i,s.end());
	}else ok=false;
}

int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
        string s;
		cin>>n>>s;
		ok=true;
		next(s);
		if (ok)
		cout<<n<<" "<<s<<"\n";else cout<<n<<" BIGGEST\n";
		
	}
	return 0;
}

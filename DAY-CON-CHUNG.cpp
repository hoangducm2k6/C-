#include<bits/stdc++.h>
using namespace std;

void kt(const vector<long long> &a,
          const vector<long long> &b,
	      const vector<long long> &c,
	      vector<long long> &res){
	res.clear();
	int i=0,j=0,k=0;
	while (i<a.size() && j<b.size() && k<c.size()){
		if (a[i]==b[j] && b[j]==c[k]){
			res.push_back(a[i]);
		    i++;j++;k++;
		}else {
			long long mn = min({a[i], b[j], c[k]});
            if (a[i] == mn) i++;
            else if (b[j] == mn) j++;
            else k++;
		}
	}
}
int main(){
	int t;
	cin>>t;
	while (t--){
		int n,m,k;
		cin>>n>>m>>k;
		vector<long long> a(n);
		vector<long long> b(m);
		vector<long long> c(k);
		for (int i=0;i<n;i++) cin>>a[i];
		for (int i=0;i<m;i++) cin>>b[i];
		for (int i=0;i<k;i++) cin>>c[i];
		vector <long long> res;
		kt(a,b,c,res);
		if (res.empty()) cout<<"NO\n";else{
			for (long long x:res) cout<<x<<" ";
			cout<<"\n";
		}
		
	}
	return 0;
}

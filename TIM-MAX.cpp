#include<bits/stdc++.h>
using namespace std;
int n;
const long long m=1e9+7;
int main(){
	int t;
	cin>>t;
	while (t--){
		
		cin>>n;
		vector<long long> a(n);
		long long tong=0;
		for (int i=0;i<n;i++){
			cin>>a[i];
			
		}
		sort(a.begin(),a.end());
		for (int i=0;i<a.size();i++){
			tong=(tong+(a[i]%m)*i%m)%m;
		}
		cout<<tong<<"\n";
	}
	return 0;
}                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    

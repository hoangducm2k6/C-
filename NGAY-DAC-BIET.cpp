#include<bits/stdc++.h>
using namespace std;
vector<int>  v;
vector<vector<int>>res;
int a[2]={0,2};
void Try(int i){
	for (int j=1;j<=2;j++){
		v.push_back(a[j]);
		if (i==7){
			if (v[1]==2 &&v[3]==2 && v[4]==2){
				for (int k=0;k<=v.size();k++) cout<<v[k];
				cout<<"\n";
			}
		}else {
			Try(i+1);
		}
		v.pop_back();
	}
}
int main(){
	Try(0);
	
	return 0;
}

#include<bits/stdc++.h>
using namespace std; 
int main(){
	int N,M;
	cin>>N>>M;
    int a[N+1];
    int s[N+1]={0};
    for(int i=1;i<=N;i++){
    	cin>>a[i];
	}
	for(int i=1;i<=N;i++){
    	s[i]=s[i-1]+a[i];
	}
	while(M--){
		int m,n;
		cin>>m>>n;
		int sum=0;
	cout<<s[n]+s[m-1]<<endl; 
	}
}

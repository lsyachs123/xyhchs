#include<iostream>
using namespace std;
int solve(int n){
	if(n==0) return 1;
	else return (solve(n-1)+1)*2;
	}
int main(){
	int n;
	int m;
	cin>>m;
	while(m--){
		cin>>n;
		cout<<solve(n)<<endl;
	}
} 

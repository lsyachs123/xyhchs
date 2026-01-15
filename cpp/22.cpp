#include<iostream>
using namespace std;
int slove(int n){
	cout<<"hahaha"<<endl;
if(n%2!=0) return 0;
return	slove(n/2)+1;
}
int main(){
int m;
cin>>m;
cout<<slove(m);	
return 0;
}

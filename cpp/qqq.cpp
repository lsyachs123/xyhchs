#include<bits/stdc++.h>
using namespace std; 
namespace ABC{
	void swap(int *a,int *b){
		int c;
		c=*a,*a=*b,*b=c;
	}
}
int main(){
	int a,b,c;
	cin>>a>>b;
	ABC::swap(&a,&b);
	cout<<"a:"<<a<<endl<<"b:"<<b<<endl;
	
} 

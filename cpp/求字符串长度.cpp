#include<iostream>
using namespace std;
int slove(char s[]){
int n=0;
for(int i=0;s[i]!='\0s';i++){
	n++;
}
return n;
}
int main(){
	char s1[100];
	char s2[100];
	cin>>s1;
	cin>>s2;
    cout<<equ(s1,s2); 
	//cin>>s;
	//cout<<slove(s);
}

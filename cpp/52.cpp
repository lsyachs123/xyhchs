#include<iostream>
#include<cstring>
#include<string> 
#define N 1201
using namespace std;
bool slove(const char s[]){
	char rs[N];
	int n= strlen(s);
	for(int i=n-1;i>=0;i--){
		rs[i]=s[n-i-1];
	}
	rs[n]='\0';
	if(strcmp(s,rs)==0) return true;
	else return false;
}
int main(){
	string str;
	getline(cin,str);
	for(int i=2;i<=str.size();i++){
		for(int j=0;j<=str.length()-i;j++){
			string s=str.substr(j,i);
			if(slove(s.c_str())){
				cout<<s<<endl;
			}
		}
	}
}

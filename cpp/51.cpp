#include<iostream>
#include<cstring> 
#define N 1200
using namespace std;
bool slove(char s[]){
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
	char str[1200];
	cin>>str;
	int n=strlen(str);
	for(int j=2;j<n-2;j++){ 
	for(int i=0;i<=n-j;i++){
	char s[1200];
	int p=0;
	for(int k=i;k<i+j;k++){
	s[p]=str[k];
	p++;
	}
	s[p]='\0';
	if(slove(s)){
		cout<<s<<endl;
	}
	}
	}
}
//int main(){
//    int m;
//    cin>>m;
//	while(m--){char s[N];
//	cin>>s;if(slove(s)){
//		cout<<"Yes"<<;
//	}
//	else{cout<<"No";
//	}
//		
//	} 
//	
//}

	
	


#include<iostream>
using namespace std;
int main(){
char str[10000],str1[10001];
cin>>str;
cin>>str1;
for(int i=0;str[i]!='\0';i++){
if(str[i]<str1[i]){cout<<"YES";break;
}else if(str[i]>str1[i]){cout<<"NO";break;
}
}
}

#include<iostream>
using namespace std;
bool slove(char str[]){
	int x[17] = {7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2};
	int sum=0;
	for(int i=0;i<17;i++){
sum=sum+(str[i]-'0')*x[i];
	}
	char a[11]={'1','0','X' ,'9','8','7','6','5','4','3','2'};
	if(a[(sum%11)]==str[17]){return true;
	}else{return false;
	}
}
int main(){
int n;
cin>>n;
while(n--){
	char str[20];
	cin>>str;
	if (slove(str)){cout<<"True"<<endl;
	}
	else{cout<<"False"<<endl; 
	}
}
}

#include<iostream>
using namespace std;
int i=1;
void toh(int n,char s,char m,char d){
	if(n==1)
		cout<<i++<<":"<<s<<"-->"<<d<<endl;
	
	else{
		toh(n-1,s,d,m);
		cout<<i++<<":"<<s<<"-->"<<d<<endl;
		toh(n-1,m,s,d);		
    }
}
int main(){
	int n;
	cout<<"enter no.of disks: ";
	cin>>n;
	toh(n,'S','M','D');
	return 0;
}


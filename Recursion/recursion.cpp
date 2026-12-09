#include<bits/stdc++.h>
using namespace std;

////power

//int power(int a,int n){
//	if(n==0){
//		return 1;
//	}
//	else{
//		return a*power(a,n-1);
//	}
//}
//int main(){
//	int a,n;
//	cin>>a>>n;
//	int ans=power(a,n);
//	cout<<ans;
//}

/************************************************************************/

//sum of digits

//int sod(int n){
//	if(n==0){
//		return 0;
//	}
//	else{
//		return n%10 + sod(n/10);
//	}
//}
//
//int main(){
//	int a;
//	cin>>a;
//	int sum=sod(a);
//	cout<<sum;
//}

/************************************************************************/

// HCF

//int gcd(int a,int b){
//	if(a==0)
//		return b;
//	else if(b==0)
//		return a;
//	else if(a>b)
//		return gcd(a%b,b);
//	else
//		return gcd(a,b%a);
//}
//
//int main(){
//	int a,b;
//	cin>>a>>b;
//	int hcf=gcd(a,b);
//	cout<<hcf;
//}

/************************************************************************/

//fibonacci

//long long fib(int n,vector<long long>&data){
//	if(n==1){
//		return 0;
//    }
//	if(n==2){
//		return 1;
//	}
//	if(data[n]==0){
//		data[n]=fib(n-1,data)+fib(n-2,data);
//    }
//    return data[n];
//}
//int main(){
//	int n;
//	cout<<"enter no. of terms: ";
//	cin>>n;
//	vector<long long>data(n+1);
//	for(int i=1; i<=n; i++){
//		cout<<i<<": "<<fib(i,data)<<endl;
//	}
//} 

/************************************************************************/

//factorial

//int fact(int n){
//	if(n==0){
//		return 1;
//	}
//	else{
//		return n*fact(n-1);
//	}
//}
//int main(){
//	int n;
//	cout<<"enter no.: ";
//	cin>>n;
//	int f=fact(n);
//	cout<<f;
//}

/************************************************************************/

//Reversing of number

//int rev(int n,int r=0){
//	if(n==0)
//		return r;
//	r=r*10+n%10;
//	return rev(n/10,r);	
//}
//int main(){
//	int n;
//	cout<<"enter no : ";
//	cin>>n;
//	int reverse=rev(n);
//	cout<<reverse;
//}

/************************************************************************/

//printing array elements 
//void dis(vector<int>&arr , int i){
//	if(i<arr.size(){
//		cout<<arr[i]<<" ";
//		dis(arr,i+1);
//	}
//}
//int main(){
//	vector<int> a={1,2,3,4,5};
//	dis(a,0);
//}

/************************************************************************/

//sum of array elements

int sum(vector<int>&arr , int i){
	if(i<arr.size())
		return arr[i]+sum(arr,i+1);
}
int main(){
	vector<int> v={1,2,3,4,5};
	cout<<sum(v,0);
}

/************************************************************************/

//printing array elements in reverse order
// void dis(vector<int>&arr , int i){
// 	if(i<arr.size()){
// 		dis(arr,i+1);
// 		cout<<arr[i]<<" ";
// 	}
// }
// int main(){
// 	vector<int> a={1,2,3,4,5};
// 	dis(a,0);
// }

/************************************************************************/

// decimal to binary conversion using recursion

//int decimalToBinary(int n){
//	if(n==0){
//		return 0;
//	}
//	else{
//		return n%2 + 10*decimalToBinary(n/2);
//	}
//}
//int main(){
//	int n;
//	cout<<"enter a decimal number: ";
//	cin>>n;
//	int binary=decimalToBinary(n);
//	cout<<binary;
//}

/************************************************************************/



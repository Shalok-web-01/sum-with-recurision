#include<iostream>
using namespace std;
//int sum(int x){
//	if(x>0){
//		return x+sum(x-1);
//	}
//	else 0;
//}
//int main(){
//	int value=sum(10);
//	cout<<value<<endl;
//}
int sum(int x){
	if(x>0){
		return x+sum(x-1);
	}
	else 0;
}
int main(){
	int x;
	cout<<"enter the value of x ";
	cin>>x;
	cout<<"The value is"<<" "<<sum(x);
}

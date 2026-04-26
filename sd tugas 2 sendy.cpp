#include <iostream>
using namespace std;
int main(){
	int s,p,n=0;
	for(s=1;s<=10;s++){
		p=(s*2)-1;
		n += p;
		cout<<p;
		if(s<10){
			cout<<"+";
		}else{
			cout<<"=";
		}

	}
	cout<<n;
}

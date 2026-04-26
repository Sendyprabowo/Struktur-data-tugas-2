#include <iostream>
using namespace std;
int main(){
		int art = 1,total;
	for(int i=5;i>=art;i--){
		int spike=0;
		for(int k=5;k>(5-i);k--){
			int mouse = k*2;
			spike += mouse;
			cout<<mouse;
			
			if(k>(5-i)+1){
				cout<<"+";
			}else{
				cout<<"=";
			}
		}
		cout<<spike<<endl;
		total+=spike;
	}
	cout<<"------+";
	cout<<total;
}

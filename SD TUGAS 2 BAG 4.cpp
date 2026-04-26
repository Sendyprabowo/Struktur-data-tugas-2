#include <iostream>
using namespace std;
int main (){
	int art = 5;
	for(int i=1;i<=art;i++){
		int spike=1;
		for(int k=1;k<=i;k++){
			int mouse=(k*2)-1;
			spike *= mouse;
			cout<<mouse;
			
			if(k<i){
				cout<<"*";
			}else{
				cout<<"=";
			}
		}
		cout<<spike<<endl;
	
	}

}

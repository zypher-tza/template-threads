#include<iostream>

using namespace std;

int main(){
	
	int size = 2;

	int* ptr = nullptr;
	{
		ptr = new int[size];
		ptr[0] = 42;
		ptr[1] = 81;
	}
	cout<<"Before Scope {} " <<endl;
	for(int i = 0; i<size; ++i){
		cout<<ptr[i]<<endl;
	}
	delete[] ptr;

	cout<<"After Scope{}" <<endl;
	for(int i = 0; i<size; ++i){
		cout<<ptr[i]<<endl;
	}
	return 0;
}

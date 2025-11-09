#include<iostream>

int main(){
	int *ptr1 = nullptr;
	int *ptr2 = nullptr;

	ptr1 = new int;
	ptr2 = new int;
	
	std::cout<<"1: "<<ptr1 << "\t2: " <<ptr2<<std::endl;

	ptr2 = ptr1;

	std::cout<<"1: "<<ptr1<<"\t2: "<<ptr2<<std::endl;
	
	delete ptr1;
	delete ptr2;
	
	return 0;
}

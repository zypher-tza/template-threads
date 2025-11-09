#include<iostream>
#include<cmath>

int main(){
	
	double *data = nullptr;
	size_t size = std::pow(1024,3)/8; // Produce 1 GB

	for(int i = 0; i < 4 ; ++i){
		data = new double[size];
		std::fill(data, data+size, 1.23);

		std::cout<<"Iteration : "<<i <<" done."<<(i+1) << " GiB has been allocated!"<<std::endl;
	}

	delete[] data;
	int unused;
	std::cin>>unused;

	return 0;
}

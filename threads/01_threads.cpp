#include<iostream>
#include<thread>

int main(){
	unsigned int nThreads = std::thread::hardware_concurrency();
	std::cout<< "This Machine supports concurrency with " << nThreads << " concurrent threads available" << std::endl;
	std::cout<< "Thre thread id of main is " << std::this_thread::get_id() << std::endl;

	return 0;
}

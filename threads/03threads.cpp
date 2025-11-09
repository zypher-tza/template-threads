#include<iostream>
#include<thread>

void threadFunc(){
	std::this_thread::sleep_for(std::chrono::milliseconds(50));
	std::cout<<"Finished work 1 in thread"<<std::endl;

	std::this_thread::sleep_for(std::chrono::milliseconds(5));
	std::cout<<"Finished work 2 in thread"<<std::endl;
}

int main(){
	
	std::thread t(threadFunc);

	std::this_thread::sleep_for(std::chrono::milliseconds(50)); 
	std::cout<<"Finished work 1 in main"<<std::endl;

	std::this_thread::sleep_for(std::chrono::milliseconds(50));
	std::cout<<"Finished work 2 in main"<<std::endl;

	t.join();
//	t.detach();

	return 0;
} 

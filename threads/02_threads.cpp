#include<iostream>
#include<thread>

void threadFunc(){
	std::this_thread::sleep_for(std::chrono::milliseconds(100));//simulate work 
	std::cout<<"Finished work in thread\n";
}

int main(){
	std::thread t(threadFunc);
	std::this_thread::sleep_for(std::chrono::milliseconds(50));//simulate work 
	std::cout<<"Finished Work in main\n";

	t.join();


	return 0;
}

#include<iostream>
#include<thread>

class Vechicle{

	public:
		void operator()(){
			std::cout<<"Vechicle Object has been created"<<std::endl;
		}
};

int main(){
	std::thread t{Vechicle()};

	std::cout<<"Finished work in main Class or main thread"<<std::endl;

	t.join();
	return 0;
}

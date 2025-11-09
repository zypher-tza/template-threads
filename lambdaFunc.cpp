#include<iostream>
#include<functional>

int main(){
	
	[](){
		std::cout<<"Hello , Lambda Func"<<std::endl;
	}();
	[](int value){
		std::cout<<"The value of Lambda func is " << value<<std::endl;
	}(100);

	auto my_name = [](){std::cout<<"zypher"<<std::endl;};
	std::cout<<"My name is ";
	my_name();


	std::function<void(int)> func = [](int value){
		std::cout<<"The value is " << value << std::endl;
	};
	std::cout<<"The value is " ;
	func(100);

	int a = 10;
	auto aPlusSomething = [&a](int value){ return a+= value;};
	std::cout<< " A Plus Something " << aPlusSomething(5)<<std::endl;
	
	return 0;
}

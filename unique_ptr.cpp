#include<iostream>
#include<memory>
#include<utility>

class Resource{
	public:
		Resource(){std::cout<<"Resource acquired\n";}
		~Resource(){std::cout<<"Resource Destoryed\n";}
};

int main(){
	
	std::unique_ptr<Resource> res1{new Resource{} };
	std::unique_ptr<Resource> res2{};

	std::cout<<"Res1 is "<<(res1 ? "not null\n" : "null\n");
	std::cout<<"Res2 is "<<(res2 ? "not null\n" : "null\n");
	res2 = std::move(res1);
	std::cout<<"Ownership Transferred\n";

	std::cout<<"Res1 is "<<(res1 ? "not null\n" : "null\n");
	std::cout<<"Res2 is " <<(res2 ? "not null\n" : "null\n"); 

	return 0;
}

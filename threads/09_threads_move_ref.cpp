#include<iostream>
#include<thread>
#include<string>

void printName(std::string name, int waitTime){
    std::this_thread::sleep_for(std::chrono::milliseconds(waitTime));
    std::cout<<"Name(From Thread ) = " << name << std::endl;
}
int main(){
    std::string name1 = "Zypher";
    std::string name2 = "Revocoder";

    std::thread t1(printName, name1, 50);
    std::thread t2(printName, std::move(name2), 100);

    t1.join();
    t2.join();

    std::cout<<"Name (from main) = " << name1 << std::endl;
    std::cout<<"Name (from main) = " << name2 << std::endl;

    return 0;
}
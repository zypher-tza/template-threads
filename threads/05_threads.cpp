#include<iostream>
#include<thread>

class Vehicle{
    public:
        Vehicle(int id) : id_(id){}
        void operator()(){
            std::cout<<"Vehicle object created." << std::endl;
        }
    private:
        int id_;
};

int main(){
    //std::thread t{Vehicle()};
    std::thread t = std::thread(Vehicle(1));
    std::cout<<"Finished work in main."<<std::endl;
    t.join();
    return 0;
}
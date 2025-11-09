#include<iostream>
#include<thread>
#include<memory>

class Vehicle{
    public:
        Vehicle() : _id(0){}
        void addID(int id){_id = id;}
        void printID(){ std:: cout<< "Vehicle ID = " << _id << std::endl;}
    private:
        int _id;
};

int main(){

   // Vehicle v1, v2;
    //std::thread t1 = std::thread(&Vehicle::addID, v1, 1);
    //std::thread t2 = std::thread(&Vehicle::addID, v2, 2);

    std::shared_ptr<Vehicle> v(new Vehicle);
    std::shared_ptr<Vehicle> v2(new Vehicle);

    std::thread t = std::thread(&Vehicle::addID,v,1);
    std::thread t2 = std::thread(&Vehicle::addID,v2,20);

    t.join();
    t2.join();

    v->printID();
    v2->printID();
    return 0;
}
#include<iostream>
#include<vector>
#include<sstream>

template<typename T>

T addAll(std::vector<T> list){
	T count = 0;
	for(auto &elem : list){
		count += elem;
	}
	return count;
}
template<>
std::string addAll(std::vector<std::string> list){
	int count = 0;
	for(const std::string& elem : list){
		for(const char& chr : elem){
			count += chr;
		}
	}
	std::ostringstream ostr;
	ostr << count;
	std::string str_count = ostr.str();
	return str_count;
}

int main(){
	std::vector<int> my_int_vect = {2,3,5,6,9,1};
	std::vector<double> my_double_vect = {2.0,3.0,5.0,6.0,9.0,1.0};

	std::cout<< addAll(my_int_vect) << std::endl;
	std::cout<< addAll(my_double_vect)<<std::endl;
	

	std::vector<std::string> myStr_vect = {"Revo", "Coder", "is","Zypher" };
	std::cout<<addAll(myStr_vect)<<std::endl;
	return 0;
}

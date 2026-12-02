#include <iostream>
#include <vector>
// need const here because we dont want the value of vin to store v
double min_vector_element(const std::vector<double>& vin){
    if(vin.size() == 0){
        return -1;
    }
    double n{vin.size()};
    double small{vin[0]};
    for(int i{0}; i < n; i++){
        if(small > vin[i] )
        small = i;
    }
    return small;
}

int main(){
    std::vector<double> v {1,2,5,7,11};
    std::cout << min_vector_element(v) << '\n';
    std::vector<double> p;
    std::cout << min_vector_element(p) << '\n';
}
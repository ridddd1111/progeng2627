#include <iostream>
#include <vector>

double sum_vector(std::vector<double> vin){

    double sum = 0;

    for(int i = 0; i < vin.size(); i++){
        sum = sum + vin[i];
    }

    return sum;

}

int main(){
    int n;
    std::vector<double> v;
    std::cout << "Hi, how many number are in your sequence\n";
    std::cin >> n;
    std::cout << "Please enter your sequence\n";
    for(int i{0}; i < n; i++){
        double n1;
        std::cin >> n1;
        v.push_back(n1);
    }
    std::cout << "the sum is: " << sum_vector(v) << std::endl;
}
#include <iostream>
#include <cmath>

int main(){
    double base, exp, sum{0};
    std::cin >> base >> exp;
    for(int i{0}; i <= exp; i++){
        sum = sum + std::pow(base, i);
    }
    std::cout << "The sum is " << sum << "\n";
}

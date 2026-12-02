#include <iostream>
#include <cmath>

double mypow(double a, int b){
    double result{1}; 
    if(b >= 0){
        for(int i{0}; i < b; i++){
        result = a * result;
        }
    }
    else{
        for(int i{0}; i < std::abs(b); i++){
        result = (1/a) * result;
        }
    }
return result;
}

int main(){
    double base, exp, sum{0};
    std::cin >> base >> exp;
    for(int i{1}; i <= exp; i++){
        sum = sum + mypow(base, i);
    }
    std::cout << "The sum is " << sum << "\n";
}
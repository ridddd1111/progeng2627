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

double sumpow(double base , double exp){
    double sum{0};
    for(int i{1}; i <= exp; i++){
        sum = sum + mypow(base, i);
    }
    return sum;
}

int main() {
    std::cout << (sumpow(5, 3) == 155);
}
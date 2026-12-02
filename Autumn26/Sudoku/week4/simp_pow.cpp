#include <iostream>
#include <cmath>

double mypow(double base, int exp){
    double result{1}; 
    if(exp >= 0){
        for(int i{0}; i < exp; i++){
        result = base * result;
        }
    }
    else{
        for(int i{0}; i < std::abs(exp); i++){
        result = (1/base) * result;
        }
    }
return result;
    // at the end we return the value we computed
    // we *do not print* anything in the function
}

int main(){
    // we test examples with integer (and non-negative) exponent

    std::cout << "2^3: " << mypow(2, 3) << std::endl;
    std::cout << "0.5^2: " << mypow(0.5, 2) << std::endl;
    std::cout << "1^0: " << mypow(1, 0) << std::endl;
    std::cout << "5^-3: " << mypow(5, -3) << std::endl;
}
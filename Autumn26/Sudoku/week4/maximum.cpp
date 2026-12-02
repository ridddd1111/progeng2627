#include <iostream>

double maximum(int x , int y){
    if(x >= y){
        return x;
    }
    else{
        return y;
    }
}

int main(){
    std::cout << (maximum(2,3) == 3) << std::endl;
    std::cout << (maximum(9,8) == 9) << std::endl;
    std::cout << (maximum(8,8) == 8) << std::endl;
    std::cout << (maximum(2,4) == 4) << std::endl;
    std::cout << (maximum(100,3) == 100) << std::endl;

}
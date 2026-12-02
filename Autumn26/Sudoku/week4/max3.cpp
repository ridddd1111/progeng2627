#include <iostream>

double maximum(int x , int y, int z){
    if(x >= y && x >= z ){
        return x;
    }
    else if(y >= x && y >= z ){
        return y;
    }
    else if(z >= y && z >= x ){
        return z;
    }
}

int main(){
    std::cout << (maximum(2,3,1) == 3) << std::endl;
    std::cout << (maximum(9,8,10) == 10) << std::endl;
    std::cout << (maximum(8,8,8) == 8) << std::endl;
    std::cout << (maximum(2,4,9) == 9) << std::endl;
    std::cout << (maximum(100,3,1) == 100) << std::endl;

}
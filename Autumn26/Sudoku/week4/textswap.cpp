#include <iostream>
#include <string>

void swap(std::string & a, std::string & b){
    std::string temp = a;
    a = b;
    b = temp;
}

int main(){
    std::string x = "Hello", y = "wallahi";
    swap(x, y);
    std::cout << x << " " <<  y << '\n';
}
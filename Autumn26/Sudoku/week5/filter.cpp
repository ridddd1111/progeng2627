#include <iostream>
#include <vector>

int main(){
    int n, t;
    std::vector<int> vec;
    std::cout << "Hi, how many number are in your sequence\n";
    std::cin >> n;
    std::cout << "Please enter your sequence\n";
    for(int i{0}; i < n; i++){
        int n1;
        std::cin >> n1;
        vec.push_back(n1);
    }
    std::cout << "Please enter a number for which numbers in your sequence which are less than will be printed \n";
    std::cin >> t;
    for(int i{0}; i < n; i++){
        if(vec[i] < t){
            std::cout << vec[i];
        }
    }
}
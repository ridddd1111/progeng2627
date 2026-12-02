#include <iostream>
#include <vector>

int search_vector(int n, const std::vector<int>& vin){
    if(vin.size() == 0){
        return -1;
    }
    for(int i{0}; i < vin.size(); i++){
        if(vin[i] == n){
            return i;
        }
    }
    return -1;
}

int main(){
    std::vector<int> v{1,2,3,4,5,6,7,8,8};
    int p{8};
    std::cout << search_vector(p,v) << '\n';
    std::vector<int> m{1,2,3,4,5,6,7,8,8};
    int a{9};
    std::cout << search_vector(a,m) << '\n';
    std::vector<int> s;
    int b{8};
    std::cout << search_vector(b,s) << '\n';
}
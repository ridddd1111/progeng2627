#include <iostream>
#include <vector>

int main(){
    int n, t, counter{0};
    std::vector<int> vec;
    std::vector<int> vec2;
    std::cout << "Hi, how many number are in your sequence\n";
    std::cin >> n;
    std::cout << "Please enter your sequence\n";
    for(int i{0}; i < n; i++){
        int n1;
        std::cin >> n1;
        vec.push_back(n1);
    }
    std::cout << "Please enter a number to check how many times it occurs in the sequence\n";
    std::cin >> t;
    for(int i{0}; i < n; i++){
        if(vec[i] == t){
            vec2.push_back(i);
            counter = counter +1;
        }
    }
    if(counter != 0){
    std::cout << t << " occurs " << counter << " times\n";
    std::cout << "at indices\n";
    for(int i{0}; i < counter; i++){
        std::cout << vec2[i] << '\n';
    }
    }
    else{
        std::cout << "There are no occurences of " << t << '\n';
    }
}
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

int main(){
    std::ifstream infile; 
    infile.open("words.txt");

    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::string wordies;
    std::vector<std::string> v;

    while(infile >> wordies){
        v.push_back(wordies);
    }

    infile.close(); 

    for(int i{0}; i < v.size(); i++){
        std::cout<< v[v.size()-i-1] << " ";
    }

}
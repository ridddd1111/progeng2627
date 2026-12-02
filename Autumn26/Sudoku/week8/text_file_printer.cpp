#include <iostream>
#include <vector>
#include <fstream>
#include <cstdlib>
#include <string>

int main(int argc, char*argv[]){

std::ifstream infile;
infile.open(argv[1]);

if(!infile.is_open()){
    std::cout << "ERROR";
    return EXIT_FAILURE;
}

std::string tmp;
std::vector<std::string> v1;

while(infile >> tmp){
    v1.push_back(tmp);
}

infile.close();

for(int i{0}; i < v1.size() ; i++){
    std::cout << v1[i] << " ";
}


}
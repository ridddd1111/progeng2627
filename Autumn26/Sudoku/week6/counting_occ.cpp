#include <iostream>
#include <vector>
#include <cstdlib>
#include <string>
#include <fstream>

void counting(const std::vector<std::string>& a, const std::vector<std::string>& b, std::vector<std::string>& vout){
    for
}





int main(){
    std::ifstream infile;
    infile.open(text.txt);
    if(!infile.is_open()){
        std::cout << "ERROR";
        return EXIT_FAILURE;
    }

    std::vector<std::string> v1;
    std::vector<std::string> out;
    std::string tmp;
    while(infile << tmp){
        v1.push_back(tmp);
    }

    infile.close();

    std::ifstream checker;
    checker.open(check.txt);
    if(!checker.is_open()){
        std::cout << "ERROR";
        return EXIT_FAILURE;
    }

    std::vector<std::string> v2;
    while(checker << tmp){
        v2.push_back(tmp);
    }

    checker.close();

    counting(v1,v2,out);
}
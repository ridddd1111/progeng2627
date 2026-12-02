#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string> 

int main(){

    std::vector<std::string> v;
    std::string inputfilename;
    // as usual not a special name
    std::cout << "enter name of input file" << std::endl;

    std::cin >> inputfilename;

    std::ifstream infile; 
    infile.open(inputfilename);

    if(!infile.is_open()){
        std::cout << "ERROR\n";
        return EXIT_FAILURE;
    }

    std::string wordies;
    
    while(infile >> wordies){
        v.push_back(wordies);
    }

    std::string outputfilename;
    std::cout << "Enter the output file name\n";
    std::cin >> outputfilename;
    std::ofstream outfile;
    outfile.open(outputfilename);

     if(!outfile.is_open()){
        std::cout << "ERROR\n";
        return EXIT_FAILURE;
    }

    for(int i{0}; i < v.size(); i++){
        outfile << v[v.size()-1-i] << " ";
    }
}
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
#include <iomanip>
#include <cstdlib>


std::vector<double> line_to_vector(std::string s){
    std::stringstream ss;
    ss << s; // like how cout outputs onto a console we are outputing some text into the ram creating a pseudo text file
    std::string tmp;
    std::vector<double> out;
    while(ss >> tmp){
        out.push_back(std::stod(tmp)); // std stod turns from string to double
    }

    return out;
}

std::vector<std::vector<double>>  read_matrix_from_file(std::string input_file){
    std::ifstream infile;
    infile.open(input_file);
    if(!infile.is_open()){
        std::cout << "ERROR";
        return {};
    }

    std::string line;
    std::vector<std::vector<double>> out;

    while(std::getline(infile, line)){
        out.push_back(line_to_vector(line));
    }

    return out;
}

double matrix_dot_product(const std::vector<std::vector<double>>& m1,const std::vector<std::vector<double>>& m2){
    double out{0};
    for(int i{0}; i < m1.size(); i++ ){
        for(int j{0}; j < m1[0].size(); j++){
            out = out + m1[i][j] * m2[i][j];
        }
    }
    return out;
    
}

int main(int argc, char* argv[]){
    if(argc != 3){
        std::cout << "2 arguments requiredn\n";
        return EXIT_FAILURE;
    }

    std::vector<std::vector<double>> m1 = read_matrix_from_file(argv[1]);
    std::vector<std::vector<double>> m2 = read_matrix_from_file(argv[2]);
    double product = matrix_dot_product(m1, m2);
    std::cout << product << "is the dot product\n";

}



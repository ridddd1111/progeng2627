#include <iostream>
#include <sstream>
#include <cstdlib>
#include <vector>
#include <string>
#include <fstream>
#include <iomanip>

std::vector<double> line_to_vector(std::string s){
    std::stringstream ss;
    ss << s; //insert a lot of valuesd at once
    std::vector<double> out;
    std::string tmp;
    while(ss >> tmp){
        out.push_back(std::stod(tmp));
}
    return out;
}

std::vector<std::vector<double>> line_to_matrix(std::string file){
    std::ifstream infile;
    infile.open(file);
    if(!infile.is_open()){
        std::cout << "ERROR";
        return {};
    }

    std::vector<std::vector<double>> out;
    std::string line;
    while(std::getline(infile,line)){
        out.push_back(line_to_vector(line));
    }
    return out;
}

std::string vector_to_string(const std::vector<double>& a){ //edit to make vector to string insetad of matrix
    std::stringstream b;
    b << std::fixed << std::setprecision(2);
    for(int i{0}; i < a.size(); i++){
        b << (a[i]) << "\n";
    }
    return b.str();
}

std::vector<double> column_selector(const std::vector<std::vector<double>>& a, const double& select){
    std::vector<double> out;
    for(int i{0}; i < a.size(); i++){
        out.push_back(a[i][select]);
    }
    return out;
}

int main(int argc, char* argv[]){
    double column_num{0};
    column_num = std::stoll(argv[2]);
    std::vector<std::vector<double>> m1;
    m1 = line_to_matrix(argv[1]);
    std::cout << vector_to_string(column_selector(m1, column_num));
}



// store as regular vector then format
#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>

void get_column(const int& n, const std::vector<std::vector<std::string>>& in, 
    std::vector<std::string>& out){
        for(int i{0}; i < in.size(); i++){
            out.push_back(in[i][n]);
        }
    }


void get_row(const int& n, const std::vector<std::vector<std::string>>& in, 
std::vector<std::string> & out){
    for(int i{0}; i < in[0].size(); i++){
        out.push_back(in[n][i]);
    }
}

bool word_checker(const std::string& words,const std::vector<std::string>& row_column){
    c
}
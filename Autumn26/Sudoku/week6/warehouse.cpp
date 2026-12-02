#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <fstream>

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i{0}; i < vin1.size(); i++){
        std::string tmp{vin1[i]};
        for(int i{0}; i < vin2.size(); i++){
            if(vin2[i] == tmp){
                vout.push_back(vin2[i]);
            }
        }
    }
}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i{0}; i < vin1.size(); i++){
        vout.push_back(vin1[i]);
    }
    for(int j{0}; j < vin2.size(); j++){
        vout.push_back(vin2[j]);
    }

    for(int k{0}; k < vout.size(); k++){
        std::string temp{vout[k]};
        int index{k};
        for(int l{index+1}; l < vout.size(); l++){
            if(temp == vout[l]){
            vout[l] = " ";
            }
        }
    }
}

int main(){
std::ifstream infile1;
infile1.open("warehouse1.txt");

if(!infile1.is_open()){
    std::cout << "ERROR";
    return EXIT_FAILURE;
}

std::vector<std::string> v1;
std::string tmp{};
while (infile1 >> tmp){
    v1.push_back(tmp);
}

infile1.close();

std::ifstream infile2;
infile2.open("warehouse2.txt");

if(!infile2.is_open()){
    std::cout << "ERROR";
    return EXIT_FAILURE;
}

std::vector<std::string> v2;
while (infile2 >> tmp){
    v2.push_back(tmp);
}
infile2.close();

std::vector<std::string> vin;
intersection_vector(v1,v2,vin);

std::ofstream outfile;
outfile.open("intersection.txt");

if(!outfile.is_open()){
    std::cout <<  "ERROR";
    return EXIT_FAILURE;
}

for(int i{0}; i < vin.size(); i++){
    outfile << vin[i] << '\n';
}

outfile.close();

std::vector<std::string> vin2;
union_vector(v1,v2,vin2);

std::ofstream output2;
output2.open("union.txt");

if(!output2.is_open()){
    std::cout<< "ERROR";
    return EXIT_FAILURE;
}

for(int i{0}; i < vin2.size(); i++){
    output2 << vin2[i] << '\n';
}
}

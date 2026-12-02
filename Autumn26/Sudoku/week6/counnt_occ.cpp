#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

void file_to_vector(std::ifstream& in, std::vector<std::string>& words){
    std::string tmp;
    while(in >> tmp){
        words.push_back(tmp);
    }
} 

void occurence_counter(const std::vector<std::string>& words, const std::vector<std::string>& text, std::vector<int>& n_counters){
    for(int i{0}; i < words.size(); i++){
        int counter{0};
        for(int j{0}; j < text.size(); j++){
            if(text[j] == words[i]){
                counter ++;
            }
        }
        n_counters.push_back(counter);
    }
}

int main(){
    std::ifstream infile;
    infile.open("text.txt");
    if(!infile.is_open()){
        return -1;
    }

    std::ifstream infile2;
    infile2.open("check.txt");
    if(!infile2.is_open()){
        return -1;
    }

    std::vector<std::string> v_text;
    std::vector<std::string> v_check;

    file_to_vector(infile,v_text);
    file_to_vector(infile2, v_check);

    infile.close();
    infile2.close();

    std::vector<int> n_counters;
    occurence_counter(v_check, v_text, n_counters);

    std::ofstream ofile;
    ofile.open("number_of");

    if(!ofile.is_open()){
        return -1;
    }

    for(int i{0}; i < n_counters.size(); i++){
        ofile << v_check[i] << " " << n_counters[i] << "\n";
    }
ofile.close();

}
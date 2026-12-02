#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>
//finds the index of the first letter of a successful word
int find_word(const std::string& text, const std::string& word){
    int size_words{word.size()};
    int size_text{text.size()};

    for(int counter{0}; counter <= size_text - size_words; counter++){
        bool match = true;
        for(int j{}; j < size_words; j++){
            if(text[counter + j] != word[j]){
                match = false;
            }
        }
        if (match) {
            return counter;
        }
    }
    return -1;
}

//selects a word from a vector
void select_from_vector(const int& n, const std::vector<std::string>& in, std::string& select){
    select = in[n];
}

//selects a column from a vector
void select_column(const std::vector<std::string>& text, std::string& column, const int n){
    std::string tmp;
    char chara;
    for(int i{0}; i < text.size(); i++){
        tmp = text[i];
        chara = tmp[n];
        column.push_back(chara);
    }
}


void find_words_finale(const std::vector<std::string>& grid, const std::vector<std::string>& words, std::vector<std::string>& solution, 
std::vector<std::string>& not_found){
    std::vector<std::string> found_words;
    for(int i{0}; i < grid.size(); i++){
        std::string tmp;
        for(int j{0}; j < grid[i].size(); j++){
            tmp.push_back('#');
        }
        solution.push_back(tmp);
    }
//putting solutions in for column and storing found solutions
    for(int i{0}; i < solution[0].size(); i++){
        std::string column;
        select_column(grid, column, i);
        for(int j{0}; j < words.size(); j++){
            std::string word_check;
            select_from_vector(j, words, word_check);
            int counter{-1};
            counter = find_word(column,word_check);
            if(counter != -1){
                int n_column = grid[0].size();
                for(int k{0}; k < word_check.size(); k++){
                    solution[counter + k][i] = word_check[k];
                }
                found_words.push_back(word_check);
            }
        }
    }

    for(int i {0}; i < grid.size(); i++){
        std::string row = grid[i];
        for(int j{0}; j < words.size(); j++){
            int counter{-1};
           counter = find_word(row, words[j]);
           if(counter != -1){
            for(int k{0}; k < words[j].size(); k++){
                solution[i][counter+k] =  words[j][k];
            }
            found_words.push_back(words[j]);
           }
        }
    }


    for(int i {0}; i < words.size(); i++){
        bool found = false;
        for(int j{0}; j < found_words.size(); j++){
            if(found_words[j] == words[i]){
                found = true;
            }
        }
        if(!found){
            not_found.push_back(words[i]);
        }
    }
    
}

int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words_finale(grid, words, solution, not_found);

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"};

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};
    
    if((solution == expected_solution) && (expected_not_found == not_found)){
        std::cout << "Test passed. \n";
    }
    else{
        std::cout << "it failed bro sorry \n";
    }


}
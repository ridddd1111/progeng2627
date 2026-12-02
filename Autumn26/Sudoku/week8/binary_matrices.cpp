#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include <sstream>
#include <fstream>


std::vector<int> next_binary(std::vector<int>& number){
    int n = number.size();
    for(int i{0}; i < number.size(); i++){
        if(number[n-i-1] == 0){
            for(int j{0}; j < i; j++){
                number[n-1-j] = 0;
            }
            number[n-1-i] = 1;
            return number; 
        }
    }
    std::vector<int> value;
    for(int k{0}; k < number.size(); k++){
        value.push_back(1);
    }
    if(number == value){
        for(int i{0}; i < number.size(); i++){
            number[i] = 0;
        }
    }
    return number;
}

bool rows_in_order(std::vector<std::vector<int>>& matrix, int& row){
    for(int i{0}; i < matrix.size() - 1; i++){
        std::vector<int> tmp;
        for(int j{0}; j < matrix[0].size(); j++){
            tmp.push_back(matrix[i][j]);
        }
        next_binary(tmp);
        if(tmp != matrix[i+1]){
            row = i;
            return false;
        }
    }
    return true;
}


int largest_gap(const std::vector<std::vector<int>>& matrix ){
    int n{0};
    std::vector<int> rows;
    while(n != -1){
        std::vector<std::vector<int>> check_matrix;
        for(int i{0}; i < matrix.size()-n; i++){
            check_matrix.push_back(matrix[n + i]);
            }

        if(!rows_in_order(check_matrix, n)){
            rows.push_back(n);
        }
    }

    int biggest_diff{0};
    int diff{0};
    for(int i{0}; i < rows.size() - 1; i++){
        diff = rows[i+1] - rows[i];
        if(diff > biggest_diff){
            biggest_diff = diff;
        }
    }

    return biggest_diff;
}



int main() {
    std::vector<std::vector<int>> matrix = {
        {0, 0, 0, 1, 0},
        {0, 0, 0, 1, 1},
        {0, 0, 1, 1, 0},
        {0, 0, 1, 1, 1},
        {0, 1, 0, 1, 1},
        {0, 1, 1, 0, 0}
    };

    int gap = largest_gap(matrix);

    std::cout << "Largest gap: " << gap << std::endl;

    return 0;
}



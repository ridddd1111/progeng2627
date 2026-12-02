#include <iostream>
#include <vector>
#include <cstdlib>



void merge_vectors_int(const std::vector<int>& v1, const std::vector<int>& v2, std::vector<int>& merged){
   int i{0}, j{0};
   while(i < v1.size() && j < v2.size()){
    if(v1[i] < v2[j]){
        merged.push_back(v1[i]);
        i++;
    }
    else if(v2[j] < v1[i]){
        merged.push_back(v2[j]);
        j++;
    }
    else if(v2[j]==v1[i]){
        merged.push_back(v1[i]);
        merged.push_back(v2[j]);
        i++;
        j++;
    }
   }

   if(i < v1.size()){
    for(i; i < v1.size(); i++){
        merged.push_back(v1[i]);
    }
   }

      else if(j < v2.size()){
    for(j; j < v2.size(); j++){
        merged.push_back(v2[j]);
    }
   }
}



int main(){

    std::vector<int> v1;
    std::vector<int> v2;
    std::vector<int> out;

    std::vector<int> expected_output;

    v1 = {1, 3, 5, 6};
    v2 = {4, 6, 10};
    expected_output = {1, 3, 4, 5, 6, 6, 10};

    merge_vectors_int(v1, v2, out);

    if(out == expected_output){ // we can compare the content of vectors (at least in some cases)
        std::cout << "passed" << std::endl;
    }
    else{
        std::cout << "not passed" << std::endl;
    }


    std::vector<int> v3;
    std::vector<int> v4;
    std::vector<int> out2;

    std::vector<int> expected_output2;

    v3 = {1, 3, 5, 6};
    v4 = {5, 5, 5};
    expected_output2 = {1, 3, 4, 5, 6, 6, 10};

    merge_vectors_int(v3, v4, out2);

    if(out2 == expected_output2){ // we can compare the content of vectors (at least in some cases)
        std::cout << "passed" << std::endl;
    }
    else{
        std::cout << "not passed" << std::endl;
    }
}
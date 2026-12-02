#include <iostream>

void sort_three_numbers(double& s1, double& s2, double& s3){
    double tmp;
    if(s1 <= s3 ){
        if(s3 < s2){
            tmp = s2;
            s2 = s3;
            s3 = tmp;
        }
        else if(s1 > s2){
            tmp = s1;
            s1 = s2;
            s2 = tmp;
        }
    }
    else if(s1 > s3){
        if(s2 >= s1){
            tmp = s1;
            s1 = s3;
            s3 = s2;
            s2 = tmp;
        }
        else if(s1 > s2){
            if(s2 > s3){
             tmp = s1;
                s1 = s3;
                s3 = tmp;
        }
        else{
            tmp = s1;
            s1 = s2;
            s2 = s3;
            s3 = tmp;

        }
    }
}
}

int main(){
    double n1, n2 ,n3;
    n1 = 5, n2 = 4, n3= 3;
    sort_three_numbers(n1, n2, n3);
    std::cout<< n1 << n2 << n3 << '\n';
    n1 = 5, n2 = 4, n3= 5;
    sort_three_numbers(n1, n2, n3);
    std::cout<< n1 << n2 << n3 << '\n';
    n1 = 5, n2 = 5, n3= 5;
    sort_three_numbers(n1, n2, n3);
    std::cout<< n1 << n2 << n3 << '\n';
    n1 = 4, n2 = 5, n3= 3;
    sort_three_numbers(n1, n2, n3);
    std::cout<< n1 << n2 << n3 << '\n';
    n1 = 3, n2 = 4, n3= 5;
    sort_three_numbers(n1, n2, n3);
    std::cout<< n1 << n2 << n3 << '\n';
    n1 = 5, n2 = 5, n3= 3;
    sort_three_numbers(n1, n2, n3);
    std::cout<< n1 << n2 << n3 << '\n';
    n1 = 2, n2 = 5, n3= 5;
    sort_three_numbers(n1, n2, n3);
    std::cout<< n1 << n2 << n3 << '\n';
}
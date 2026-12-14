#include <iostream>
#include <vector>

int main(){
    int i = 1;
    int num;
    std::cin >> num;
    while (i <= num){if (num%i==0){std::cout << i << std::endl;};i = i+1;};
    return 0;
}
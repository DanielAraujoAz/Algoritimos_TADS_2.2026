#include <iostream>

int perimetro(int a, int b) {
    int p = 2*a + 2*b;
    return p;
}


int main(){
    int a,b;
    std::cin >> a >> b;
    int c = perimetro(a,b);
    std::cout << c << std::endl;
    return 0;
}
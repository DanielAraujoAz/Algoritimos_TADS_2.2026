#include <iostream>

int postes(int a, int b){
    int c = 1;
    while (a >= b){a = a - b ; c = c+1 ;};
    if (a>0){c = c + 1;};
    return c;
}



int main(){
    int largura_rua, distancia_postes; //ambos em metro
    std::cin >> largura_rua >> distancia_postes;
    int distancia_ultimos_postes = distancia_postes;
    if (largura_rua % distancia_postes != 0){distancia_ultimos_postes = largura_rua % distancia_postes;};
    int c = postes(largura_rua, distancia_postes);
    std::cout << c << std::endl;
    std::cout << distancia_ultimos_postes << std::endl;
    return 0;
}
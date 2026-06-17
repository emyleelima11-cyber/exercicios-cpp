#include <iostream>

int main(){
    int matriz[2][3];
    int soma = 0;

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            std::cout << "Digite o valor [" << i << "][" << j << "]: ";
            std::cin >> matriz[i][j];

            soma += matriz[i][j];
        }
    }

    std::cout << "Soma dos elementos: " << soma << std::endl;

    return 0;
}
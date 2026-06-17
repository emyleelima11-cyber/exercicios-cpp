#include <iostream>

int main(){
    int matriz[2][3];

    // Leitura dos valores
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            std::cout << "Digite o valor [" << i << "][" << j << "]: ";
            std::cin >> matriz[i][j];
        }
    }

    // Impressão da matriz
    std::cout << "\nMatriz:" << std::endl;

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            std::cout << matriz[i][j] << "\t";
        }
        std::cout << std::endl;
    }

    return 0;
}
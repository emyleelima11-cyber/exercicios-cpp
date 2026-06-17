#include <iostream>

int main(){
    int numeros[5];

    // Leitura dos valores
    for(int i = 0; i < 5; i++){
        std::cout << "Digite o valor " << i + 1 << ": ";
        std::cin >> numeros[i];
    }

    // Impressão dos valores
    std::cout << "Valores digitados:" << std::endl;

    for(int i = 0; i < 5; i++){
        std::cout << numeros[i] << std::endl;
    }

    return 0;
}
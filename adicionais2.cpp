#include <iostream>

int main(){
    int numeros[5];
    int pares = 0;

    for(int i = 0; i < 5; i++){
        std::cout << "Digite o valor " << i + 1 << ": ";
        std::cin >> numeros[i];

        if(numeros[i] % 2 == 0){
            pares++;
        }
    }

    std::cout << "Quantidade de numeros pares: " << pares << std::endl;

    return 0;
}
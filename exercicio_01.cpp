#include <iostream>

int main(){
    int a, b, c, maior;

    std::cout << "Digite tres numeros: ";
    std::cin >> a >> b >> c;

    maior = a;

    if(b > maior){
        maior = b;
    }

    if(c > maior){
        maior = c;
    }

    std::cout << "Maior numero: " << maior << std::endl;

    return 0;
}
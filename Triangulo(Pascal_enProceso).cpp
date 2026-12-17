#include <iostream>
#include <string>

void pascal(int lim, int r);
int main(int argc, char const *argv[])
{
    int lim, r;
    std::cout << R"(Triangulo de pascal usando recursividad de retorno en C++ 
    -   -   -   -   -   -   -   -   -
    Escriba el limite del rango del triangulo de pascal)" << std::endl; //La recursividad de retorno consiste en que regresa el valor de retorno al final dejandolo como pendiente
    std::cin >> r;
    lim = r;
    pascal(lim, r);

    return 0;
}

void pascal(int lim, int r){
    //Caso base
    if (lim < 1) return;
    //Caso recursivo
    pascal(lim - 1, r);
    for (int i = 0; i < (r - lim) * 2 ; i++) //Por cada vuelta restara 1 al limite para formar el triangulo
    {
        std::cout << " ";
    }
    for (int j = 0; j < lim; j++)
    {
        std::cout << "*   "; 
    }
    std::cout << std::endl;
}
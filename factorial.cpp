#include <iostream>

using namespace std;

long long factorial(int n);
int main(int argc, char const *argv[])
{
    long long n, resultado;    //solo podra soportar hasta el factorial de 20!

    cout << "Calculo del factorial de un numero usando recursividad: ";
    cin >> n;
    resultado = factorial(n);

    cout << "Factorial de " << n << ": " << resultado;

    return 0;
}

long long factorial(int n){

    //Caso base de la funcion, aquella que si cumple, termina la recursividad
    if(n <= 1) return 1;

    //casoo recursivo, la llamada de la funcion dentro de la funcion 
    return n * factorial(n-1);
}


#include <iostream>

using namespace std;


int fibonacci(int n);

int main(int argc, char const *argv[])
{
    int n;
    do
    {
        cout << R"(Secuencia Fibonacci usando recursividad en C++
        - Cantidad de numeros de la secuencia a realizar: )";
        cin >> n;
        if (n < 1)
        {
            cout << "Intenta de nuevo con numeros mayores a 1: ";
        }
        
    } while (n < 1);
    
    
    cout << "Primeros " << n << " numeros de la secuencia fibonacci: " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << fibonacci(i) << " ";
    }
    
    

    return 0;
}

int fibonacci(int n){
    if(n == 0) return 0;
    if(n <= 1) return n;

    return fibonacci(n-1) + fibonacci(n-2);
}

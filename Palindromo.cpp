#include <iostream>
#include <conio.h>
#include <stdio.h>
#include <string>

bool palindromo(const std::string &w ,int inicio,int fin); // Se declara la funcion usando los mismos parametros y referencias
int main(int argc, char const *argv[])
{
    std::string w;  // Variable a la que se accederá por medio de una referencia dentro de la funcion para no replicar y ocupar más memoria
    int inicio = 0, fin;

    std::cout << R"(Determinar si la palabra es un Palindromo usando recursividad en C++
    ---Escribe la palabra para determinar si es o no Palindromo)" << std::endl;
    std::cin >> w;

    fin = w.size() - 1;

    if (palindromo(w,inicio,fin))
    {
        std::cout << w << " es un palindromo";
    }else{
        std::cout << w << " no es un palindromo";
    }
    
    return 0;
}
 
bool palindromo(const std::string &w, int inicio, int fin){
    //Caso base
    if (inicio >= fin) return true; //Los indices se cruzan o son iguales, terminan siendo inicio=1 o ambos igual a 0
    if (w[inicio] != w[fin]) return false; //Usamos [] para acceder al caracter en la posicion, como charAt() en Java.
    //Caso recursivo
    return palindromo(w, inicio + 1, fin - 1); //A cada llamada de si mismo le resta uno o suma uno al caracter hasta acabarlos.
}

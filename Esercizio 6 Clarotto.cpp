/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <cstdlib>
#include <time.h> 

int main(){
    srand(time(0));
    
    float n = rand() % 2;
    
    std::cout << "Numero generato: " << n << std::endl;
    
    if (n > 0.5) {
        std::cout << "Risultato del lancio: Testa" << std::endl;
    } else {
        std::cout << "Risultato del lancio: Croce" << std::endl;
    }
    
    return 0;
}
/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <cstdlib>
#include <time.h> 

int main(){
    srand (time(0));
    
    float v[10];
    float somma = 0;
    
    for (int i = 0; i < 10; i++) {
    float n = rand() % 7 + 4;
        v[i] = n;
        somma = somma + v[i];
        std::cout << v[i] << " ";
    }
    
    std::cout << std::endl;
    std::cout << "La media dei voti è: " << somma/10 << std::endl;
        
    return 0;
}
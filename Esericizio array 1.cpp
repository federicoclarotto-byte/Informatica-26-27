/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

int main(){
    int numeri[10];
    int trovato = 0;
    
    for (int a = 0; a < 10; a++){
        numeri[a] = rand() % 101 + 100;
        std::cout << numeri[a] << " ";
    }
    
    for (int a = 0; a < 10; a++){
        if (numeri[a] == 167) {
            trovato = 1;
        }
    }
    
    std::cout << std::endl;
    
    if (trovato == 1) {
        std::cout << "presente";
    } else {
        std::cout << "non presente";
    }
    
    return 0;
}
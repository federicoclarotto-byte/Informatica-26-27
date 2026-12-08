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
    
    int v[10];
    for (int i = 0; i < 10; i++) {
        int n = rand() % 2026 + 1;
        v[i] = n;
        std::cout << v[i] << " ";
            }
            
    int a = rand() % 10;
    std::cout << std::endl;
    std::cout << "L'elemento scelto è il numero " << a + 1 << ": " << v[a] << std::endl;
    
    
    
    return 0;
}
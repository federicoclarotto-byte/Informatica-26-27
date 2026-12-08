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
    int max = v[0];
    int min = v[0];
    
    for (int i = 0; i < 10; i++) {
        int n = rand() % 100 + 1;
    v[i] = n;
    std::cout << v[i] << " ";
        
    if (max < v[i])
        max = v[i];
    if (min > v[i])
        min = v[i];
        }
        
    std::cout << std::endl;
    std::cout << "Il valore massimo è: " << max << std::endl;
    std::cout << "Il valore minimo è: " << min << std::endl;
   
    return 0;
}
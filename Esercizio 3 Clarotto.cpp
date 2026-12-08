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
    
    int v[100];
    int a = 0;
    int b = 0;
    for (int i = 0; i < 100; i++) {
        int n = rand() % 2;
    v[i] = n;
    std::cout << v[i] << " ";
    
    if (v[i] == 0)
        a++;
    if (v[i] == 1)
        b++;
        }
        
    std::cout << std::endl;
    std::cout << "Gli zero in totale sono: " << a << std::endl;
    std::cout << "Gli uno in totale sono: " << b << std::endl;
    
    return 0;
}
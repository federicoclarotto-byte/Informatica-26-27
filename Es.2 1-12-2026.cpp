/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

int main(){
    int n = 2;
    int a = 0;
    
    while (a < 100) {
        int b = 0;
        
        for (int i = 2; i < n; i++) {
            if (n % i == 0 ) {
                b++;
            }
        }
        
        if (b == 0) {
            std::cout << n << std::endl;
            a++;
        }

        n++;
    }
    
    return 0;
}
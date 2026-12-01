/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

int main(){
    int n;
    int b = 0;
    int c = 0;
    std::cout << "Inserisci un numero: ";
    std::cin >> n;
    for (int a = 1; a <= n; a++) {
        std::cout << a << " "; {
        
    if (a % 2 == 0)
        b++;
    else 
        c++;
        }
    } {
    
    std::cout << "" << std::endl;
    std::cout << "I numeri pari sono: " << b << std::endl;
    std::cout << "I numeri dispari sono: " << c << std::endl;
        }
        
    return 0;
}
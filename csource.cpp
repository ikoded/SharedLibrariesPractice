#include <iostream>
#include <string>

#if defined(_WIN32)
    #define EXPORT __declspec(dllexport)
#else
    #define EXPORT
#endif

extern "C" {
    /*
    If a > b : 1
    If a < b : -1
    If a == b : 0
    */
    EXPORT int compare_numbers(int a, int b){
        return (a > b) ? 1 : (a < b) ? -1 : 0;
    }

    /*
    
    Returns whole number int of a (type) b where type can be:

    - `+`
    - `-`
    - `*`
    - `/`

    */
    EXPORT int calculator(int a, int b, char type){
        switch(type){
            case '+':
                return a + b;
                break;
            case '-':
                return a - b;
                break;
            case '*':
                return a * b;
                break;
            case '/':
                return a / b;
                break;
            default:
                std::cout << "Incorrect type, must be `+`,`-`,`*`,`/`." << std::endl;
                exit(1);
                break;
        }
        
        return 0;
    }
}
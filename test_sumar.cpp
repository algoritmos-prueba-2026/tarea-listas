#include <iostream>
#include "listas.h"

int main() {
    int a[] = {1, 2, 3, 4};
    int b[] = {-5, 5};
    bool ok = sumar(a, 4) == 10 && sumar(b, 2) == 0 && sumar(a, 0) == 0;
    std::cout << (ok ? "PASS" : "FAIL") << std::endl;
    return ok ? 0 : 1;
}

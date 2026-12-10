#include <iostream>
#include "listas.h"

int main() {
    int a[] = {1, 2, 2, 5};
    int b[] = {3, 1, 2};
    bool ok = estaOrdenado(a, 4) && !estaOrdenado(b, 3) && estaOrdenado(a, 1);
    std::cout << (ok ? "PASS" : "FAIL") << std::endl;
    return ok ? 0 : 1;
}

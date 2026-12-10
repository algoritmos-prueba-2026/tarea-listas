#include <iostream>
#include "listas.h"

int main() {
    int a[] = {3, 9, 2};
    int b[] = {-4, -1, -7};
    bool ok = maximo(a, 3) == 9 && maximo(b, 3) == -1 && maximo(a, 1) == 3;
    std::cout << (ok ? "PASS" : "FAIL") << std::endl;
    return ok ? 0 : 1;
}

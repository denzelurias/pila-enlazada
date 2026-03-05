#include <iostream>
#include "Pila.h"

int main() {
    try {
        Pila p;
        p.agregar(7);
        p.agregar(6);

        Pila q = p;

        q.imprimir();

        q.eliminar();
        q.imprimir();

        p.imprimir();
        return 0;
    }
    catch (std::bad_alloc *mensaje) {
        std::cerr << "Error:" << mensaje << '\n';
    }

}
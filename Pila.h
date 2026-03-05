//
// Created by Denzel Urias on 27/02/26.
//

#ifndef PILAENLAZADA_PILA_H
#define PILAENLAZADA_PILA_H


struct Elemento;

class Pila {
public:
    Pila();
    ~Pila();
    Pila(const Pila &P);
    void agregar(int valor);
    void eliminar();
    int obtenerTope() const;
    void vaciar();
    bool estaVacia() const;
    int obtenerTamano() const;
    void imprimir() const;
    Pila& operator=(const Pila &p);

private:
    int _numElem;
    struct Elemento {
        int _valor;
        Elemento *_siguiente;
        Elemento(int valor, Elemento* siguiente = nullptr);
    };
    Elemento *_tope;

    void Copiar(const Elemento *visitado);
};

#endif //PILAENLAZADA_PILA_H
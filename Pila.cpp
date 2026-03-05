//
// Created by Denzel Urias on 27/02/26.
//

#ifndef PILAENLAZADA_PILA_TPP
#define PILAENLAZADA_PILA_TPP

#include "Pila.h"

#include <iostream>
#include <new>
#include <stdexcept>

Pila::Pila() : _numElem{0}, _tope{nullptr}{}

Pila::~Pila() {
    vaciar();
}

Pila::Pila(const Pila &P) : _numElem{0}, _tope{nullptr}{
    *this = P;
}

void Pila::agregar(int valor) {
    try {
        Elemento *nuevo = new Elemento(valor, (*this)._tope);
        (*this)._tope = nuevo;

        ++((*this)._numElem);
    }
    catch (std::bad_alloc &) {
        throw std::runtime_error("Problemas de asignacion de recursos");
    }
}

void Pila::eliminar() {
    if (estaVacia()) throw std::runtime_error("Pila vacía");

    Elemento *temp = (*this)._tope;
    (*this)._tope = (*(*this)._tope)._siguiente;
    delete temp;
    --((*this)._numElem);
}

int Pila::obtenerTope() const {
    if (estaVacia()) throw "Pila vacía";
    return (*(*this)._tope)._valor;
}

void Pila::vaciar() {
    while (!estaVacia()) eliminar();
}

bool Pila::estaVacia() const {
    return _numElem == 0;
}

int Pila::obtenerTamano() const {
    return _numElem;
}

void Pila::imprimir() const {
    if (estaVacia()) throw std::runtime_error("Pila vacía");

    Elemento *temp = (*this)._tope;

    std::cout << "Tope->";

    while (temp != nullptr) {
        std::cout << "[" << (*temp)._valor << "]";
        temp = (*temp)._siguiente;
    }
    std::cout << '\n';
}

Pila& Pila::operator=(const Pila &p) {
    if (this == &p) return *this;

    this->vaciar(); // _numElem se vuelve 0 aquí

    if (p.estaVacia()) return *this;

    // Clonamos el tope
    Elemento *visitado = p._tope;
    _tope = new Elemento(visitado->_valor);
    _numElem = 1; // IMPORTANTE: empezar a contar

    Elemento *actual = _tope;
    visitado = visitado->_siguiente;

    // Clonamos el resto
    while (visitado != nullptr) {
        actual->_siguiente = new Elemento(visitado->_valor);
        actual = actual->_siguiente;
        visitado = visitado->_siguiente;
        _numElem++; // IMPORTANTE: actualizar el tamaño
    }

    return *this;
}

Pila::Elemento::Elemento(int valor, Elemento *siguiente) : _valor{valor}, _siguiente{siguiente}{
}




#endif //PILAENLAZADA_PILA_TPP
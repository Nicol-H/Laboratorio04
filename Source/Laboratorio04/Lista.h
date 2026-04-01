#pragma once
#include <iostream>
using namespace std;

template <typename T>
class Lista
{
private:
    struct Nodo
    {
        T dato;
        Nodo* siguiente;
    };

    Nodo* cabeza;

public:
    // Constructor
    Lista()
    {
        cabeza = nullptr;
    }

    // Destructor
    ~Lista()
    {
        while (cabeza != nullptr)
        {
            Nodo* temp = cabeza;
            cabeza = cabeza->siguiente;
            delete temp;
        }
    }

    // Insertar al inicio
    void insertar(T dato)
    {
        Nodo* nuevo = new Nodo();
        nuevo->dato = dato;
        nuevo->siguiente = cabeza;
        cabeza = nuevo;
    }

    // Eliminar el primer elemento
    void eliminar()
    {
        if (cabeza != nullptr)
        {
            Nodo* temp = cabeza;
            cabeza = cabeza->siguiente;
            delete temp;
        }
    }

    // Ver si está vacía
    bool estaVacia()
    {
        return cabeza == nullptr;
    }

    // Imprimir (solo para pruebas en consola)
    void imprimir()
    {
        Nodo* actual = cabeza;

        while (actual != nullptr)
        {
            cout << actual->dato << " -> ";
            actual = actual->siguiente;
        }

        cout << "NULL" << endl;
    }
};

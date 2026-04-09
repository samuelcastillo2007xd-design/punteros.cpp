punto 1

#include <iostream>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 5;
    int y = 10;

    std::cout << "Before:  x = " << x << ", y = " << y << std::endl;

    swap(&x, &y);

    std::cout << "After: x = " << x << ", y = " << y << std::endl;

    return 0;
}


punto 2 


#include <iostream>

int calcuSum(int *arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int size;

    std::cout << "cuantos numeros quieres meter? ";
    std::cin >> size;

    int *arr = new int[size];

    for (int i = 0; i < size; i++) {
        std::cout << "escribe el numero " << i + 1 << ": ";
        std::cin >> arr[i];
    }

    int total = calcuSum(arr, size);
    std::cout << "\nla suma total es: " << total << std::endl;

    delete[] arr; 

    return 0;
}


punto 3

#include <iostream>

int cuadrado(int n) {
    return n * n;
}

void aplicarOperacion(int* arr, int tamano, int (*operacion)(int)) {
    for (int i = 0; i < tamano; i++) {
        (arr + i) = operacion((arr + i));
    }
}

int main() {
    int tamano;
    std::cout << "Ingrese el tamano del arreglo: ";
    std::cin >> tamano;

    int* arr = new int[tamano];

    for (int i = 0; i < tamano; i++) {
        std::cout << "Ingrese el elemento " << i << ": ";
        std::cin >> *(arr + i);
    }

    aplicarOperacion(arr, tamano, cuadrado);

    std::cout << "Resultado: ";
    for (int i = 0; i < tamano; i++) {
        std::cout << *(arr + i) << " ";
    }
    std::cout << std::endl;

    delete[] arr;
    return 0;
}


punto 4

#include <iostream>

int duplicate(int n) {
    return n * 2;
}

int triplicate(int n) {
    return n * 3;
}

void applyOperation(int *arr, int size, int (*operation)(int)) {
    for (int i = 0; i < size; i++) {
        *(arr + i) = operation(*(arr + i));
    }
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << *(arr + i) << " ";
    }
    std::cout << std::endl;
}

int main() {
    int size;

    std::cout << "How many numbers do you want to enter? ";
    std::cin >> size;

    int *arr = new int[size];

    for (int i = 0; i < size; i++) {
        std::cout << "Enter number " << i + 1 << ": ";
        std::cin >> *(arr + i);
    }

    int option;
    std::cout << "Select operation: 1) Duplicate  2) Triplicate: ";
    std::cin >> option;

    std::cout << "Before: ";
    printArray(arr, size);

    if (option == 1) {
        applyOperation(arr, size, duplicate);
    } else if (option == 2) {
        applyOperation(arr, size, triplicate);
    } else {
        std::cout << "Invalid option." << std::endl;
    }

    std::cout << "After:  ";
    printArray(arr, size);

    delete[] arr;

    return 0;
}


punto 5

#include <iostream>
#include <iomanip>

using namespace std;

void imprimirComoEntero(int* ptr) {
    cout << "\n--- Reinterpretacion a Int ---" << endl;
    cout << "Direccion de memoria: " << ptr << endl;
    cout << "Valor interpretado como int: " << *ptr << endl;
}

void imprimirBytePorByte(char* ptr, int tamano) {
    cout << "\n--- Representacion Byte por Byte ---" << endl;
    for (int i = 0; i < tamano; i++) {
        // Usamos aritmetica de punteros (ptr + i)
        // Convertimos a int solo para que cout muestre el numero y no el caracter
        cout << "Byte " << i << " en direccion " << (void*)(ptr + i) 
             << " tiene valor: " << (int)(unsigned char)*(ptr + i) << endl;
    }
}

int main() {
    float numero;
    
    cout << "Digite un numero decimal (float): ";
    cin >> numero;

    // 1. Casting de puntero a int*
    // Usamos (int*) para decirle que apunte al float como si fuera un entero
    int* ptrInt = (int*)&numero;

    // 2. Casting de puntero a char* para ver los bytes
    char* ptrChar = (char*)&numero;

    cout << "\nValor original (float): " << numero << endl;
    cout << "Direccion original: " << &numero << endl;

    // Llamada a las funciones
    imprimirComoEntero(ptrInt);
    imprimirBytePorByte(ptrChar, sizeof(float));

    return 0;
}

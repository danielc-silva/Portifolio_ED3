#include <iostream>
#include <string>
using namespace std;

// 1. Hashing Polinomial: considera a posição de cada letra
long long hashPolinomial(const string& s) {
    const long long p = 31;         // Base prima > tamanho do alfabeto
    const long long M = 1000000007; // Módulo primo grande (10^9 + 7)
    long long hash = 0;
    long long potencia = 1;

    for (char c : s) {
        hash = (hash + (c - 'a' + 1) * potencia) % M;
        potencia = (potencia * p) % M;
    }
    return hash;
}

// 2. Algoritmo clássico djb2 (Dan Bernstein)
unsigned long hashDJB2(const string& s) {
    unsigned long hash = 5381;
    for (char c : s) {
        hash = ((hash << 5) + hash) + c; // Equivale a hash * 33 + c
    }
    return hash;
}

int main() {
    string s1 = "amor";
    string s2 = "roma";

    cout << "Polinomial ('amor'): " << hashPolinomial(s1) << endl;
    cout << "Polinomial ('roma'): " << hashPolinomial(s2) << endl;
    cout << "djb2 ('amor'):       " << hashDJB2(s1) << endl;
    cout << "djb2 ('roma'):       " << hashDJB2(s2) << endl;
    return 0;
}
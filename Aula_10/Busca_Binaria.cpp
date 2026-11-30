#include <iostream>
#include <vector>
using namespace std;

int buscaBinaria(const vector<int>& V, int chave) {
    int inicio = 0;
    int fim = (int)V.size() - 1;

    while (inicio <= fim) {
        // Evita overflow que ocorreria em (inicio + fim) / 2
        int meio = inicio + (fim - inicio) / 2;

        if (V[meio] == chave) {
            return meio;      // Encontrou!
        } else if (chave < V[meio]) {
            fim = meio - 1;   // Descarta a metade direita
        } else {
            inicio = meio + 1; // Descarta a metade esquerda
        }
    }
    return -1; // Não encontrado
}

int main() {
    vector<int> dados = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int pos = buscaBinaria(dados, 70);

    cout << "Busca Binária (chave 70): índice " << pos << endl;
    return 0;
}
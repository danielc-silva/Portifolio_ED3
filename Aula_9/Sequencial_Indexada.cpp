#include <iostream>
#include <vector>
using namespace std;

// 1. Busca Sequencial com Sentinela (vetor deve ter 1 espaço extra ao final)
int buscaSentinela(int V[], int n, int chave) {
    V[n] = chave; // Coloca a sentinela na posição extra
    int i = 0;

    // Laço limpo: apenas UMA comparação por iteração
    while (V[i] != chave) {
        i++;
    }

    if (i < n) return i; // Achou no vetor original
    return -1;           // Só achou a sentinela (não existe)
}

// 2. Busca Sequencial Indexada (em vetor ordenado dividido em blocos)
struct EntradaIndice {
    int chaveMaxima;
    int inicioBloco;
};

int buscaIndexada(const vector<int>& dados, const vector<EntradaIndice>& indice, int tamBloco, int chave) {
    int n = dados.size();
    int bloco = -1;

    // Passo 1: Descobre na tabela de índices qual bloco pode conter a chave
    for (int i = 0; i < (int)indice.size(); i++) {
        if (chave <= indice[i].chaveMaxima) {
            bloco = i;
            break;
        }
    }

    if (bloco == -1) return -1;

    // Passo 2: Faz busca sequencial apenas dentro daquele bloco
    int inicio = indice[bloco].inicioBloco;
    int fim = min(inicio + tamBloco, n);

    for (int i = inicio; i < fim; i++) {
        if (dados[i] == chave) return i;
        if (dados[i] > chave) return -1; // Parada antecipada (vetor ordenado)
    }
    return -1;
}

int main() {
    // Teste da Busca com Sentinela (5 elementos úteis + 1 espaço para sentinela)
    int vet[6] = {15, 42, 8, 23, 4};
    cout << "Sentinela (chave 23): índice " << buscaSentinela(vet, 5, 23) << endl;

    // Teste da Busca Indexada (9 elementos em 3 blocos de tamanho 3)
    vector<int> ordenados = {10, 14, 19, 26, 27, 31, 33, 35, 42};
    vector<EntradaIndice> indice = {
        {19, 0}, // Bloco 0: índices 0..2
        {31, 3}, // Bloco 1: índices 3..5
        {42, 6}  // Bloco 2: índices 6..8
    };

    cout << "Indexada (chave 31):  índice " << buscaIndexada(ordenados, indice, 3, 31) << endl;
    return 0;
}
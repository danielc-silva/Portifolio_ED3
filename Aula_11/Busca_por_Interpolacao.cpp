#include <iostream>
#include <vector>
using namespace std;

int buscaInterpolacao(const vector<int>& V, int chave) {
    int inicio = 0;
    int fim = (int)V.size() - 1;

    // Só continua enquanto a chave puder estar dentro do intervalo [V[inicio], V[fim]]
    while (inicio <= fim && chave >= V[inicio] && chave <= V[fim]) {
        // Evita divisão por zero se todos os elementos do trecho forem iguais
        if (V[inicio] == V[fim]) {
            return (V[inicio] == chave) ? inicio : -1;
        }

        // Calcula a posição estimada usando interpolação linear
        int pos = inicio + (long long)(chave - V[inicio]) * (fim - inicio) / (V[fim] - V[inicio]);

        if (V[pos] == chave) {
            return pos;      // Encontrou!
        } else if (chave < V[pos]) {
            fim = pos - 1;   // Procura na subparte esquerda
        } else {
            inicio = pos + 1; // Procura na subparte direita
        }
    }
    return -1; // Não encontrado
}

int main() {
    vector<int> dados = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int pos = buscaInterpolacao(dados, 70);

    cout << "Busca por Interpolação (chave 70): índice " << pos << endl;
    return 0;
}
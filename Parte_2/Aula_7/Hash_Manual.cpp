#include <iostream>
#include <vector>
#include <list>
#include <string>
using namespace std;

class TabelaHash {
    int m; // Tamanho do vetor (idealmente número primo)
    vector<list<pair<int, string>>> tabela;

    // Função de dispersão (Método da Divisão)
    int funcaoHash(int chave) {
        return chave % m;
    }

public:
    TabelaHash(int tamanho) : m(tamanho), tabela(tamanho) {}

    // Inserção (atualiza o valor se a chave já existir)
    void inserir(int chave, string valor) {
        int idx = funcaoHash(chave);
        for (auto& par : tabela[idx]) {
            if (par.first == chave) {
                par.second = valor;
                return;
            }
        }
        tabela[idx].push_back({chave, valor});
    }

    // Procura
    string buscar(int chave) {
        int idx = funcaoHash(chave);
        for (auto& par : tabela[idx]) {
            if (par.first == chave) return par.second;
        }
        return "Não encontrado";
    }

    // Remoção
    void remover(int chave) {
        int idx = funcaoHash(chave);
        tabela[idx].remove_if([chave](const pair<int, string>& p) {
            return p.first == chave;
        });
    }
};

int main() {
    TabelaHash ht(7); // m = 7 (primo)
    ht.inserir(10, "Teclado");
    ht.inserir(17, "Mouse"); // Colide com 10 (ambos dão resto 3)

    cout << "Chave 10: " << ht.buscar(10) << endl;
    cout << "Chave 17: " << ht.buscar(17) << endl;

    ht.remover(10);
    cout << "Chave 10 após remoção: " << ht.buscar(10) << endl;
    return 0;
}
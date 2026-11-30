#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

int main() {
    // Chave: matrícula (int) | Valor: nome do aluno (string)
    unordered_map<int, string> alunos;

    // 1. Inserção (Insert) - O(1) médio
    alunos[101] = "Ana";
    alunos[205] = "Bruno";
    alunos[309] = "Carla";

    // 2. Procura (Search) - O(1) médio
    int chave = 205;
    if (alunos.find(chave) != alunos.end()) {
        cout << "Aluno encontrado: " << alunos[chave] << endl;
    } else {
        cout << "Matrícula não encontrada." << endl;
    }

    // 3. Remoção (Delete) - O(1) médio
    alunos.erase(101);

    cout << "Total de alunos restantes: " << alunos.size() << endl;
    return 0;
}
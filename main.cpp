#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    // Criação da fila
    queue<string> filaHerois;
    
    filaHerois.push("Homem de Ferro");
    filaHerois.push("Capitão América");
    filaHerois.push("Thor");
    filaHerois.push("Hulk");
    filaHerois.push("Viúva Negra");
    filaHerois.push("Gavião Arqueiro");

    // --- Verificação Inicial ---
    cout << "=== ESTADO INICIAL DA FILA ===" << endl;
    cout << "Primeiro da fila: " << filaHerois.front() << endl;
    cout << "Último da fila: " << filaHerois.back() << endl;
    cout << "Tamanho da fila: " << filaHerois.size() << endl;
    cout << endl;

    // --- Processamento FIFO (remoção de 2 elementos) ---
    filaHerois.pop();
    filaHerois.pop();

    // --- Verificação Final ---
    cout << "=== ESTADO FINAL DA FILA ===" << endl;
    cout << "Novo primeiro da fila: " << filaHerois.front() << endl;
    cout << "Novo último da fila: " << filaHerois.back() << endl;
    cout << "Novo tamanho da fila: " << filaHerois.size() << endl;

    // Verificação se está vazia (empty)
    cout << endl;
    if (filaHerois.empty())
        cout << "A fila está vazia!" << endl;
    else
        cout << "A fila ainda contém elementos!" << endl;

    return 0;
}
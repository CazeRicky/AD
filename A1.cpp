#include <iostream>
using namespace std;
bool ehPrimo(int num) {
    if (num <= 1) {
        return false;
    }
    for (int i = 2; i < num; i++) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}
int main() {
    int N;
    cout << "Digite um numero inteiro maior que 0: ";
    cin >> N;
    if (cin.fail()) {
        cout << "Erro: voce nao digitou um numero valido." << endl;
        return 1;
    }
    if (N < 1) {
        cout << "Erro: o numero deve ser maior que 0." << endl;
        return 1;
    }
    cout << "\nValor de N: " << N << endl;
    cout << "Numeros primos: ";
    int contador = 0;
    for (int i = 2; i <= N; i++) {
        if (ehPrimo(i)) {
            cout << i;
            contador++;
            if (i < N) {
                cout << " - ";
            }
        }
    }
    cout << "\nQuantidade de numeros primos: " << contador << endl;
    return 0;
}
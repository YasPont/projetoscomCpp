#include <iostream>
#include <cstdlib>  
#include <ctime>    

using namespace std;

int main() {
    srand(time(0));

    int numeroSecreto = (rand() % 100) + 1;
    
    int tentativa;
    int quantidadeTentativas = 0;

    cout << "Bem-vindo ao Jogo!" << endl;
    cout << "Eu pensei em um numero entre 1 e 100. Tente adivinhar!" << endl;

  
    do {
        cout << "\nDigite o seu palpite: ";
        cin >> tentativa;
        quantidadeTentativas++; 


        if (tentativa > numeroSecreto) {
            cout << "Muito ALTO! Tente um numero menor.";
        } else if (tentativa < numeroSecreto) {
            cout << "Muito BAIXO! Tente um numero maior.";
        } else {
            cout << "\nPARABENS! Voce acertou o numero secreto!" << endl;
        }

    } while (tentativa != numeroSecreto); 

    cout << "Voce precisou de " << quantidadeTentativas << " tentativas para vencer." << endl;

    return 0;
}
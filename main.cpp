//1-Leia a idade de uma pessoa e informe se ela é maior ou menor de idade//
#include <iostream>
using namespace std;
 int main() {
    int idade;

    cout << "Digite a idade da pessoa: ";
    cin >> idade;

    if (idade >= 18) {
        cout << "A pessoa é maior de idade." << endl;
    } else {
        cout << "A pessoa é menor de idade." << endl;
    }

    return 0;
}
//2-Escreva um programa que exiba uma contagem regressiva de 10 até 1//

#include <iostream>
using namespace std;
 int main(){
    cout << "Contagem regressiva:" << endl;

    for (int i = 10; i >= 1; i--) {
        cout << i << endl;
    }

    cout << "FIM!" << endl;

    return 0;
}
//3-Peca ao usuario numeros ate que ele digite 0. Mostre a soma total//
#include <iostream>
using namespace std;
 int main() {
    int numero;
    int soma = 0;

    cout << "Digite numeros (digite 0 para encerrar):" << endl;

    do {
        cin >> numero;
        soma += numero;
    } while (numero != 0);

    cout << "A soma total dos numeros digitados e: " << soma << endl;

    return 0;
}
//4-Solicite um número e mostre sua tabuada de 1 a 10//
#include <iostream>
using namespace std;
 int main() {
    int numero;

    cout << "Digite um numero para ver sua tabuada: ";
    cin >> numero;

    cout << "Tabuada do " << numero << ":" << endl;

    for (int i = 1; i <= 10; i++) {
        cout << numero << " x " << i << " = " << numero * i << endl;
    }

    return 0;
}
//5-Leia 10 numeros e mostre quantos deles sao positivos//
#include <iostream>
using namespace std;
 int main() {
    int i;
    int positivos = 0;
    float numero;

    for (i = 1; i <= 10; i++) {
        cout << "Digite o " << i << "º número: ";
        cin >> numero;

        if (numero > 0) {
            positivos++;
        }
    }

    cout << "Quantidade de números positivos: " << positivos << endl;

    return 0;
}
//6- Leia notas ate que o usuario digite uma nota negativa. Exiba a media das notas validas//
#include <iostream>
using namespace std;
 int main() {
    float nota, soma = 0;
    int contador = 0;

    cout << "Digite as notas (digite uma nota negativa para encerrar):" << endl;

    while (true) {
        cin >> nota;

        if (nota < 0) {
            break; // Sai do laço quando for negativa
        }

        soma += nota;
        contador++;
    }

    if (contador > 0) {
        float media = soma / contador;
        cout << "A média das notas válidas é: " << media << endl;
    } else {
        cout << "Nenhuma nota válida foi digitada." << endl;
    }

    return 0;
}
//7-Mostre todos os numeros pares de 1 a 50 usando um laço for//
#include <iostream>
using namespace std;
 int main() {
    cout << "Números pares de 1 a 50:" << endl;

    for (int i = 1; i <= 50; i++) {
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }

    cout << endl;
    return 0;
}
//8-Crie um jogo simples: o programa define um numero secreto entre 1 e 10 e o usuário deve advinhar.Dê dicas se o numero e maior ou  menor//
#include <iostream>
#include <cstdlib>  // Para rand() e srand()
#include <ctime>    // Para time()

using namespace std;


    int numeroSecreto, tentativa;

    // Gera um número aleatório entre 1 e 10
    srand(time(0));
    numeroSecreto = rand() % 10 + 1;

    cout << "Tente adivinhar o número secreto entre 1 e 10!" << endl;

    while (true) {
        cout << "Digite seu palpite: ";
        cin >> tentativa;

        if (tentativa == numeroSecreto) {
            cout << "🎉 Parabéns! Você acertou o número secreto!" << endl;
            break;
        } else if (tentativa < numeroSecreto) {
            cout << "O número secreto é MAIOR que " << tentativa << "." << endl;
        } else {
            cout << "O número secreto é MENOR que " << tentativa << "." << endl;
        }
    }

    return 0;
}
//9-Calcule a soma de todos os numeros impares entre 1 e 100//
#include <iostream>
using namespace std;
 int main() {
    int soma = 0;

    for (int i = 1; i <= 100; i++) {
        if (i % 2 != 0) { // Verifica se o número é ímpar
            soma += i;
        }
    }

    cout << "A soma de todos os números ímpares entre 1 e 100 é: " << soma << endl;

    return 0;
}
//10-Crie um jogo simples: o programa define um número secreto entre 1 e 10 e o usuário deve adivinhar 
 //entre 1 e 10 e o usuário deve adivinhar. Dê dicas se o número é maior ou menor//
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
 int main() {
    srand(time(0)); // Inicializa a semente aleatória
    int numeroSecreto = rand() % 10 + 1; // Número entre 1 e 10
    int palpite;

    cout << "Adivinhe o numero secreto entre 1 e 10!" << endl;

    do {
        cout << "Digite seu palpite: ";
        cin >> palpite;

        if (palpite > numeroSecreto) {
            cout << "O numero secreto eh menor!" << endl;
        } else if (palpite < numeroSecreto) {
            cout << "O numero secreto eh maior!" << endl;
        } else {
            cout << "Parabens! Voce acertou!" << endl;
        }

    } while (palpite != numeroSecreto);

    return 0;
}
//11- Mostre todos os números pares de 1 a 50 usando um laço for//
#include <iostream>
using namespace std;
 int main() {
    cout << "Numeros pares de 1 a 50:" << endl;

    for (int i = 1; i <= 50; i++) {
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }

    cout << endl;
    return 0;
}   

// leia um numero inteiro e informe se é par ou ímpar//
#include <iostream>
using namespace std;
 int main() {
    int numero;

    cout << "Digite um numero inteiro: ";
    cin >> numero;

    if (numero % 2 == 0) {
        cout << numero << " eh PAR." << endl;
    } else {
        cout << numero << " eh IMPAR." << endl;
    }

    return 0;
}
//leia notas (double) até que o usuário digite -1.Exiba a media.valide se houve ao menos uma nota// 
#include <iostream>
using namespace std;
 int main() {
    double nota, soma = 0;
    int qtdNotas = 0;

    cout << "Digite as notas (digite -1 para encerrar):" << endl;

    while (true) {
        cin >> nota;

        if (nota == -1) {
            break; // Encerra o loop
        }

        soma += nota;
        qtdNotas++;
    }

    if (qtdNotas > 0) {
        double media = soma / qtdNotas;
        cout << "Media das notas: " << media << endl;
    } else {
        cout << "Nenhuma nota foi inserida." << endl;
    }

    return 0;
}
//crie um menu com 3 opções: somar, subtrair e sair.use do while para repetir até escolher sair//
#include <iostream>
using namespace std;
 int main() {
    int opcao;
    double a, b, resultado;

    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1 - Somar" << endl;
        cout << "2 - Subtrair" << endl;
        cout << "3 - Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Digite dois valores: ";
                cin >> a >> b;
                resultado = a + b;
                cout << "Resultado da soma: " << resultado << endl;
                break;

            case 2:
                cout << "Digite dois valores: ";
                cin >> a >> b;
                resultado = a - b;
                cout << "Resultado da subtracao: " << resultado << endl;
                break;

            case 3:
                cout << "Saindo..." << endl;
                break;

            default:
                cout << "Opcao invalida! Tente novamente." << endl;
        }

    } while (opcao != 3);

    return 0;
}
//leia um número n e imprima a tabuada de 1 a 10//
#include <iostream>
using namespace std;
 int main() {
    int n;

    cout << "Digite um numero: ";
    cin >> n;

    cout << "\nTabuada de " << n << ":" << endl;

    for (int i = 1; i <= 10; i++) {
        cout << n << " x " << i << " = " << n * i << endl;
    }

    return 0;
}
// leia um inteiro (pode ser negativo) e conte quantos digitos ele possui//
#include <iostream>
#include <cmath>
using namespace std;
 int main() {
    int n;
    cout << "Digite um numero inteiro: ";
    cin >> n;

    // Se for zero, tem 1 dígito
    if (n == 0) {
        cout << "O numero possui 1 digito." << endl;
        return 0;
    }

    // Usa valor absoluto para ignorar o sinal
    int qtdDigitos = 0;
    int num = abs(n);

    while (num > 0) {
        num /= 10;
        qtdDigitos++;
    }

    cout << "O numero possui " << qtdDigitos << " digitos." << endl;

    return 0;
}
//implemente bool ehPrimo(int) e conte quantos números primos há no intervalo [a,b]//
#include <iostream>
using namespace std;

bool ehPrimo(int n) {
    if (n < 2) return false; // 0, 1 e negativos não são primos
    
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

 int main() {
    int a, b;
    cout << "Digite os valores de a e b: ";
    cin >> a >> b;

    int qtdPrimos = 0;

    for (int i = a; i <= b; i++) {
        if (ehPrimo(i)) {
            qtdPrimos++;
        }
    }

    cout << "Quantidade de numeros primos no intervalo [" 
         << a << ", " << b << "]: " << qtdPrimos << endl;

    return 0;
}

//- Crie um programa que leia 5 números inteiros e depois exiba todos os valores digitados//
#include <iostream>
using namespace std;
 int main() {
    int numeros[5];

    // Leitura dos números
    cout << "Digite 5 números inteiros:\n";
    for (int i = 0; i < 5; i++) {
        cout << "Número " << i + 1 << ": ";
        cin >> numeros[i];
    }

    // Exibição dos números
    cout << "\nVocê digitou os números:\n";
    for (int i = 0; i < 5; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;

    return 0;
}
// Leia 10 números inteiros e exiba apenas os números pares//
#include <iostream>
using namespace std;
 int main() {
    int numero;

    cout << "Digite 10 números inteiros:\n";

    for (int i = 1; i <= 10; i++) {
        cout << "Número " << i << ": ";
        cin >> numero;

        if (numero % 2 == 0) { // Verifica se é par
            cout << "Par: " << numero << endl;
        }
    }

    return 0;
}
// Leia 4 notas de um aluno, calcule a média e informe se ele
  //está aprovado (média ≥ 7) ou reprovado (média//
#include <iostream>
using namespace std;

int main() {
    float nota, soma = 0, media;

    // Leitura das 4 notas
    for (int i = 1; i <= 4; i++) {
        cout << "Digite a nota " << i << ": ";
        cin >> nota;
        soma += nota; // Acumula a soma das notas
    }

    // Cálculo da média
    media = soma / 4;

    // Exibição da média e situação do aluno
    cout << "Média: " << media << endl;
    if (media >= 7) {
        cout << "Aluno aprovado!" << endl;
    } else {
        cout << "Aluno reprovado!" << endl;
    }

    return 0;
}
//Leia 6 números inteiros e mostre qual é o maior e qual é o menor número//
#include <iostream>
using namespace std;

 int main() {
    int numero, maior, menor;

    cout << "Digite 6 números inteiros:\n";

    for (int i = 1; i <= 6; i++) {
        cout << "Número " << i << ": ";
        cin >> numero;

        if (i == 1) { // Inicializa maior e menor com o primeiro número
            maior = menor = numero;
        } else {
            if (numero > maior) {
                maior = numero;
            }
            if (numero < menor) {
                menor = numero;
            }
        }
    }

    cout << "Maior número: " << maior << endl;
    cout << "Menor número: " << menor << endl;

    return 0;
}
// Leia 8 números e conte quantos são positivos e quantos são negativos//
#include <iostream>
using namespace std;

int main() {
    int numero;
    int positivos = 0, negativos = 0;

    cout << "Digite 8 números:\n";

    for (int i = 1; i <= 8; i++) {
        cout << "Número " << i << ": ";
        cin >> numero;

        if (numero > 0) {
            positivos++;
        } else if (numero < 0) {
            negativos++;
        }
        // O zero não é contado nem como positivo nem como negativo
    }

    cout << "Quantidade de números positivos: " << positivos << endl;
    cout << "Quantidade de números negativos: " << negativos << endl;

    return 0;
}

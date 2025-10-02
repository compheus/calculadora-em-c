/*
    Este código tem o objetivo de criar uma calculadora que 
    receberá valores pela linha de comando e retornará um
    resultado. Ex:

    input : 2 + 3 x 5 - 4
    output : 13

    Metas:

    - separar operadores numa lista para serem comparados e
    executar uma função para cada
    - executar operadores em sua devida ordem de precedência
    para evitar erros
    - variaves para salvar estados de operações e números

    inteiro num1, num2, operador, resultado
    operacao entre num1 e num2 gera um resultado
    lista aponta para o proximo operador que vai interagir com
    o novo operador, assim até o final 
    checar se o resultado é diferente de null
    ponto de parada: sair
*/

#include <stdio.h>
#include <math.h>

void menu();
// Declarações de funções para as operações
double soma(double num1, double num2);
double sub(double num1, double num2);
double mul(double num1, double num2);
double div(double num1, double num2);
double expo(double num1, double num2);
double resto(double num1, double num2);
double porcentagem(double num1, double num2);
// Declarações de funções auxiliares
void gera_lista(char* operacao); // Separa e ordena por precedência
void operacao(char* operacao);
void retira_enter(char c);

int main()
{
    menu();
    return 0;
}

void menu()
{
    printf("--- Calculadora ---\n\n");
    printf("Envie os valores em uma única linha\n");
    printf("Ex: %13s", "5 x 6 + 10\n\n");
    printf("Envie \"sair\" para fechar o programa\n");
}
double soma(double num1, double num2)
{
    return num1 + num2;
}
double sub(double num1, double num2)
{
    return num1 - num2;
}
double mul(double num1, double num2)
{
    return num1 * num2;
}
double div(double num1, double num2)
{
    return num1 / num2;
}
double expo(double num1, double num2)
{
    return pow(num1, num2);
}
double resto(double num1, double num2)
{
    return num1 % num2; 
}
double porcentagem(double num1, double num2)
{
    return num1 / 100 * num2;
}
void gera_lista(char* operacao)
{

}
void operacao(char* operacao)
{

}
void retira_enter(char c)
{

}




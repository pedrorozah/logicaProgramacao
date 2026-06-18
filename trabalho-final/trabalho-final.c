#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

#define TAM 999

// para o menu de alteração, perguntar pelo first name e exibir uma lista de usuários. Caso o usuário queira "refinar", chamar função para buscar nome + sobrenome;

// dar uma olhada como funciona e atualizar aqui -----
typedef struct
{

    char nome[50];
    int grau_estudo;
    int qtd_idioma;
    int grau_ocupado;
    float i_produtividade;
    float salario;

} Funcionario;

int main()
{

    int n, i;
    char resp;
    bool cadastro_realizado = false;
    bool mostra_menu = true;

    // cria um vetor de structs funcionario;
    Funcionario funcionarios[TAM];

    do
    {

        while (mostra_menu)
        {
            printf("######################################");
            printf("\n--------------- MENU ----------------\n");
            printf("a- Cadastrar funcionários\nb- Cálculo de salário\nc- Exibir quantidade de salários acima da média\nd- Editar funcionário\ne- Mostrar informações de um funcionário\ns- Encerrar programa\n");
            printf("-------------------------------------\n");
            break;
        }

        printf("Digite a opção: ");
        scanf(" %c", &resp);
        resp = tolower(resp);

        switch (resp)
        {
        case 'a':
            break;

        case 'b':

            break;

        case 'c':

            break;

        case 'd':

            break;

        case 'e':

            break;

        case 's':
            break;

        default:
            // se não for nenhuma das opções o flag_menu false e não mostra o menu novamente. Continua para a próxima iteração do dowhile
            mostra_menu = false;
            continue;
        }

        mostra_menu = true;

        printf("\n");

    } while (resp != 's');

    return 0;
}
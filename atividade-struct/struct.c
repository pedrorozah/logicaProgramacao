#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdio_ext.h>

#define TAM 100
#define tam_nome 50


int main()
{
    struct TPessoa
    {
        int cod;
        char nome[tam_nome];
        char genero;
        int idade;
        float altura;
        float peso;
    };

    // cria um vetor de struct;
    struct TPessoa cadastro[TAM] = {0};

    // cria um struct e determina o valor de todas as variáveis/atributos/campos internos para 0.
    struct TPessoa vazio = {0};


    char resp, op, op_sub;
    int n, i, cod;
    bool flag = false;
    bool flag_menu = true;
    bool flag_submenu = true;

    do
    {
        // se flag menu estiver TRUE, mostra o menu || NÃO VAI MOSTRAR SE O USUÁRIO DIGITAR UMA OPÇÃO QUE NÃO EXISTE;
        while (flag_menu)
        {

            printf("######################################");
            printf("\n--------------- MENU ----------------\n");
            printf("a- Cadastrar uma pessoa\nb- Alterar dados de uma pesosa\nc- Excluir dados de uma pessoa\nd- Mostrar dados de uma pessoa\ne- Mostrar dados de todas as pessoas\ns- Encerrar programa\n");
            printf("-------------------------------------\n");
            break;
        }

        printf("Digite a opção: ");
        scanf(" %c", &op);
        op = toupper(op);

        switch (op)
        {

        // cadastrar
        case 'A':
            if (flag)
            {
                do
                {
                    printf("\nJá existem pessoas cadastradas, você deseja realizar um novo cadastro de pessoas? (S/N): ");
                    scanf(" %c", &resp);
                    resp = toupper(resp);
                } while (resp != 'S' && resp != 'N');

                if (resp == 'S')
                {
                    /* LIMPA O ARRAY DO COMEÇO ATÉ ONDE AS PESSOAS FORAM CADASTRADAS, OU SEJA, limpa os "campos com valor". */
                    for (i = 0; i < n; i++)
                    {
                        cadastro[i] = vazio;
                    }
                    
                    flag = false;
                }
                else
                {
                    break;
                }

                printf("\n");
            }

            flag = true;
            do
            {
                printf("\nDigite a quantidade de pessoas a serem cadastradas (máx 100): ");
                scanf("%d", &n);

            } while (n < 1 || n > 100);

            for (i = 0; i < n; i++)
            {
                cadastro[i].cod = i + 1;

                printf("\n-------- Cadastro pessoa %d----------\n", cadastro[i].cod);
                printf("Digite o nome: ");
                __fpurge(stdin);
                fgets(cadastro[i].nome, sizeof cadastro[i].nome, stdin);
                
                // strcspn retorna a primeira posição do caractere na string, então encontra a posiçaõ do \n e substitui por \0;
                cadastro[i].nome[strcspn(cadastro[i].nome, "\n")] = '\0';
                

                do
                {
                    printf("Digite o gênero (F/M): ");
                    scanf(" %c", &cadastro[i].genero);
                    cadastro[i].genero = toupper(cadastro[i].genero);

                } while (cadastro[i].genero != 'F' && cadastro[i].genero != 'M');

                do
                {
                    printf("Digite a idade (maior que 0): ");
                    scanf("%d", &cadastro[i].idade);
                } while (cadastro[i].idade <= 0);

                do
                {
                    printf("Digite a altura (maior que 0): ");
                    scanf("%f", &cadastro[i].altura);
                } while (cadastro[i].altura <= 0);

                do
                {
                    printf("Digite o peso (maior que 0): ");
                    scanf("%f", &cadastro[i].peso);
                } while (cadastro[i].peso <= 0);
            }

            break;

        // alterar
        case 'B':

            /* code */

            // se houver cadastro
            if (flag)
            {
                printf("\n");
                do {
                    printf("Digite o código do usuário que deseja alterar (1 até %d): ", n);
                    scanf("%d", &cod);
                } while (cod < 1 || cod > n);

                cod -= 1;

                do
                {  
                    // sub-menu alterações
                    while (flag_submenu)
                    {
                        printf("\n######################################");
                        printf("\n--------------- MENU DE ALTERAÇÕES ----------------\n");
                        printf("1- Alterar nome\n2- Alterar gênero\n3- Alterar idade\n4- Alterar altura\n5- Alterar peso\ns- Sair do menu");
                        printf("\n-------------------------------------\n");
                        break;
                    }

                    printf("Digite a opção: ");
                    scanf(" %c", &op_sub);
                    op_sub = toupper(op_sub);

                    switch (op_sub)
                    {

                        case '1':
                            printf("\nDigite o novo nome: ");
                            __fpurge(stdin);
                            fgets(cadastro[cod].nome, sizeof cadastro[cod].nome, stdin);
                            // strcspn retorna a primeira posição do caractere na string, então encontra a posiçaõ do \n e substitui por \0;
                            cadastro[cod].nome[strcspn(cadastro[cod].nome, "\n")] = '\0';
                            break;

                        case '2':
                            do
                            {
                                printf("\nDigite o novo gênero (F/M): ");
                                scanf(" %c", &cadastro[cod].genero);
                                cadastro[cod].genero = toupper(cadastro[cod].genero);

                            } while (cadastro[cod].genero != 'F' && cadastro[cod].genero != 'M');
                            break;

                        case '3':
                            do
                            {
                                printf("\nDigite a idade (maior que 0): ");
                                scanf("%d", &cadastro[cod].idade);
                            } while (cadastro[cod].idade <= 0);
                            break;
                            
                        case '4':
                            do
                            {
                                printf("\nDigite a altura (maior que 0): ");
                                scanf("%f", &cadastro[cod].altura);
                            } while (cadastro[cod].altura <= 0);
                            break;
                        case '5':
                            do
                            {
                                printf("\nDigite o peso (maior que 0): ");
                                scanf("%f", &cadastro[cod].peso);
                            } while (cadastro[cod].peso <= 0);

                            break;
                        case 'S':
                            /* code */
                            break;

                        default:
                            // mesma lógica do outro menu
                            flag_submenu = false;
                            continue;
                    }
                    flag_submenu = true;
                    
                } while (op_sub != 'S');
                
        
            } // se não
            else
            {
                printf("\nVocê primeiro deve cadastrar uma pessoa para alterar os dados...\n");
            };
            break;
        
        // exclui dados de uma pessoa pelo cód
        case 'C':
           if(flag) {
                do {
                    printf("Digite o código do usuário que deseja excluir (1 até %d): ", n);
                    scanf("%d", &cod);
                } while (cod < 1 || cod > n);
                
                cod -= 1;

                // copia uma string vazia para a string nome;
                strcpy(cadastro[cod].nome, "");
                // variavel char genero recebe vazio;
                cadastro[cod].genero = ' ';
                cadastro[cod].idade = 0;
                cadastro[cod].altura = 0;
                cadastro[cod].peso = 0;
           } else {
                printf("\nVocê primeiro deve cadastrar uma pessoa para alterar os dados...\n");
                break;
           }


           break;

        // mostra os dados de uma pessoa específica
        case 'D':
            if(flag) {
                do {
                    printf("Digite o código do usuário que deseja mostrar (1 até %d): ", n);
                    scanf("%d", &cod);
                } while (cod < 1 || cod > n);    
    
                cod -= 1;
    
                printf("\n####### Pessoa %d #######\n", cod + 1);
                printf("Nome: %s\n", cadastro[cod].nome);
                printf("Gênero: %c\n", cadastro[cod].genero);
                printf("Idade: %d\n", cadastro[cod].idade);
                printf("Altura: %.2f\n", cadastro[cod].altura);
                printf("Peso: %.2f\n", cadastro[cod].peso);
                printf("______________________________\n");
            } else {
                printf("\nVocê primeiro deve cadastrar uma pessoa para alterar os dados...\n");
                break;
            }
            
            break;

        // mostra dados de todas as pessoass
        case 'E':
            if(flag) {
                for(i = 0; i < n; i++){
                    printf("\n####### Pessoa %d #######\n", i + 1);
                    printf("Nome: %s\n", cadastro[i].nome);
                    printf("Gênero: %c\n", cadastro[i].genero);
                    printf("Idade: %d\n", cadastro[i].idade);
                    printf("Altura: %.2f\n", cadastro[i].altura);
                    printf("Peso: %.2f\n", cadastro[i].peso);
                    printf("______________________________\n");
                }
    

            } else {
                printf("\nVocê primeiro deve cadastrar uma pessoa para alterar os dados...\n");
                break;
            }

            break;
        
        // opção para encerrar o programa
        case 'S':
            printf("Encerrando o programa.....");
            break;


        default:
            // se não for nenhuma das opções o flag_menu false e não mostra o menu novamente. Continua para a próxima iteração do dowhile
            flag_menu = false;
            continue;
        }

        flag_menu = true;

        printf("\n");
        
    } while (op != 'S');

    return 0;
}

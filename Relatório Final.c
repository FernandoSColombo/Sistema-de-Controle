#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

//Variáveis
int i = 0, j, a;
int busca_codigo;
int buscando;
int remover[10];
int estoque[10];
int codigo[10];
float preco[10];
float venda[10];
char resp;
char busca[20];
char produto[10][20];
char cliente[10][20];



//======== Bloco Cadsatro ========
void cadastro()
{
    do
        {
        i++;
        system("cls");
        setbuf(stdin, NULL);
        printf("=============================================================\n");
        printf("===================== Gerando Cadastro ======================\n");
        printf("=============================================================\n");

        printf("\n=============================================================\n");
        printf("Insira o nome do produto %d \n", i);
        fgets(produto[i], 20, stdin);
        setbuf(stdin, NULL);

        printf("\nInsira o código do produto %d \n", i);
        scanf("%i", &codigo[i]);
        setbuf(stdin, NULL);

        printf("\nInsira o valor do produto %d \n", i);
        scanf("%f", &preco[i]);
        setbuf(stdin, NULL);

        printf("\nInsira a quantidade em estoque do produto %d \n", i);
        scanf("%i", &estoque[i]);
        setbuf(stdin, NULL);
        printf("=============================================================\n");

        printf("\n=============================================================\n");
        printf("Deseja cadastrar mais algum produto?\n \n[S]-Sim \n[N]-Não \n");
        printf("=============================================================\n");
        scanf("%c", &resp);
        setbuf(stdin, NULL);
        resp = toupper(resp);
        }while (resp != 'N' && i <= 10);

}

//======== Bloco Baixas ========
void baixa()
{
    do
        {
        system("cls");
        printf("=============================================================\n");
        printf("===================== Baixa de Produtos =====================\n");
        printf("=============================================================\n");

        printf("\n============================================================= \n");
        printf("Qual o nome do produto?\n");
        fgets(busca, 20, stdin);
        setbuf(stdin, NULL);

        for (j = 1; j <= i; j++)
            {

            printf("\nQuantos itens deseja remover do estoque?\n");
            scanf("%i", &remover[j]);
            setbuf(stdin, NULL);

            if (strcmp(busca, produto[j]) == 0)
                {
                if (estoque[j] > remover[j])
                    {
                    estoque[j] = estoque[j] - remover[j];
                    venda[j] = remover[j] * preco[j];
                    printf("\nQual o nome do cliente que comprou?\n");
                    fgets(cliente[j], 20, stdin);
                    setbuf(stdin, NULL);
                    printf("=============================================================\n");
                    }

                else
                    {
                    printf("\nQuantidade em estoque insuficiente para atender ao pedido!\n");
                    printf("============================================================= \n");
                    }
                }
            else
                {
                printf("Produto não encontrado!\n");
                printf("============================================================= \n");
                }
            }

        printf("\n============================================================= \n");
        printf("Deseja dar baixa em outro item?\n \n[S]-Sim \n[N]-Não\n");
        printf("============================================================= \n");
        scanf("%c", &resp);
        setbuf(stdin, NULL);
        resp = toupper(resp);
        }while (resp != 'N');
}

//======== Bloco Consulta ========
void consulta()
{
    do
        {
        system("cls");
        printf("=============================================================\n");
        printf("=================== Consulta de Produtos ====================\n");
        printf("=============================================================\n");

        printf("\n============================================================= \n");
        printf("Deseja buscar o produto por nome ou código?\n \n [1]-Nome \n [2]-Código\n");
        scanf("%i", &buscando);
        setbuf(stdin, NULL);

        while (buscando != 1 && buscando != 2)
            {
            printf("Opção inválida! Selecione novamente\n");
            printf("\n=============================================================\n");
            printf("Deseja buscar o produto por nome ou código?\n \n [1]-Nome \n [2]-Código\n");
            scanf("%i", &buscando);
            setbuf(stdin, NULL);
            }

        if (buscando == 1)
            {
            printf("\n=============================================================\n");
            printf("Qual o nome do produto?\n");
            fgets(busca, 20, stdin);
            setbuf(stdin, NULL);

            for (a = 1; a <= i; a++)
                {

                if (strcmp(busca, produto[a]) == 0)
                    {
                    printf("\n=============================================================\n");
                    printf("O produto: %s \n", produto[a]);
                    printf("Código %i \n", codigo[a]);
                    printf("Possui %i unidades em estoque \n", estoque[a]);
                    printf("Seu preço é de R$%.2f por unidade \n", preco[a]);
                    printf("=============================================================\n");
                    }

                else
                    {
                    printf("Produto não encontrado!\n");
                    printf("=============================================================\n");
                    }
                }
            }

        else
            {
            printf("\n=============================================================\n");
            printf("Qual o código do produto?\n");
            scanf("%i", &busca_codigo);
            setbuf(stdin, NULL);
            for (a = 1; a <= i; a++)
                {

                if (busca_codigo = produto[a])
                    {
                    printf("\n=============================================================\n");
                    printf("O produto: %s \n", produto[a]);
                    printf("Seu código é: %i \n", codigo[a]);
                    printf("Possui %i unidades em estoque \n", estoque[a]);
                    printf("Seu preço é de R$%.2f por unidade \n", preco[a]);
                    printf("=============================================================\n");
                    }

                else
                    {
                    printf("Produto não encontrado!\n");
                    printf("=============================================================\n");
                    }
                }
            }

        printf("\n=============================================================\n");
        printf("Deseja consultar outro item?\n \n[S]-Sim \n[N]-Não\n");
        printf("=============================================================\n");
        scanf("%c", &resp);
        setbuf(stdin, NULL);
        resp = toupper(resp);
        }while (resp != 'N');

}

//======== Bloco Relatório Itens ========
void itens()
{
    do
        {
        system("cls");
        printf("=============================================================\n");
        printf("==================== Relatório de Itens =====================\n");
        printf("=============================================================\n");

        printf("\n============================================================= \n");
        printf("Deseja buscar o produto por nome ou código?\n \n [1]-Nome \n [2]-Código\n");
        scanf("%i", &buscando);
        setbuf(stdin, NULL);

        while (buscando != 1 && buscando != 2)
            {
            printf("Opção inválida! Selecione novamente\n");
            printf("\n=============================================================\n");
            printf("Deseja buscar o produto por nome ou código?\n \n [1]-Nome \n [2]-Código\n");
            scanf("%i", &buscando);
            setbuf(stdin, NULL);
            }
        if (buscando == 1)
            {
            printf("\n=============================================================\n");
            printf("Qual o nome do produto?\n");
            fgets(busca, 20, stdin);
            setbuf(stdin, NULL);

            for (a = 1; a <= i; a++)
                {

                if (strcmp(busca, produto[a]) == 0)
                    {
                    printf("\n=============================================================\n");
                    printf("O produto: %s \n", produto[a]);
                    printf("Código %i \n", codigo[a]);
                    printf("Possui %i unidades em estoque \n", estoque[a]);
                    printf("=============================================================\n");
                    }

                else
                    {
                    printf("Produto não encontrado!\n");
                    printf("=============================================================\n");
                    }
                }
            }

        else
            {
            printf("\n=============================================================\n");
            printf("Qual o código do produto?\n");
            scanf("%i", &busca_codigo);
            setbuf(stdin, NULL);
            for (a = 1; a <= i; a++)
                {

                if (busca_codigo = produto[a])
                    {
                    printf("\n=============================================================\n");
                    printf("O produto: %s \n", produto[a]);
                    printf("Seu código é: %i \n", codigo[a]);
                    printf("Possui %i unidades em estoque \n", estoque[a]);
                    printf("=============================================================\n");
                    }

                else
                    {
                    printf("Produto não encontrado!\n");
                    printf("=============================================================\n");
                    }
                }
            }

        printf("\n=============================================================\n");
        printf("Deseja consultar outro relatório?\n \n[S]-Sim \n[N]-Não\n");
        printf("=============================================================\n");
        scanf("%c", &resp);
        setbuf(stdin, NULL);
        resp = toupper(resp);
        }while (resp != 'N');
}

//======== Bloco Relatório Saídas ========
void saida()
{
    do
        {
        system("cls");
        printf("=============================================================\n");
        printf("==================== Relatório de Saída =====================\n");
        printf("=============================================================\n");

        printf("\n============================================================= \n");
        printf("Deseja buscar o produto por nome ou código?\n \n [1]-Nome \n [2]-Código\n");
        scanf("%i", &buscando);
        setbuf(stdin, NULL);

        while (buscando != 1 && buscando != 2)
            {
            printf("Opção inválida! Selecione novamente\n");
            printf("\n=============================================================\n");
            printf("Deseja buscar o produto por nome ou código?\n \n [1]-Nome \n [2]-Código\n");
            scanf("%i", &buscando);
            setbuf(stdin, NULL);
            }

        if (buscando == 1)
            {
            printf("\n=============================================================\n");
            printf("Qual o nome do produto?\n");
            fgets(busca, 20, stdin);
            setbuf(stdin, NULL);

            for (a = 1; a <= i; a++)
                {

                if (strcmp(busca, produto[a]) == 0)
                    {
                    printf("\n=============================================================\n");
                    printf("O produto: %s \n", produto[a]);
                    printf("Código %i \n", codigo[a]);
                    printf("Seu preço por unidade é de R$%.2f \n", preco[a]);
                    printf("Foi vendido um total de %i unidades do produto \n", remover[a]);
                    printf("Quem comprou foi %s \n", cliente[a]);
                    printf("O preço total da venda foi: R$%.2f \n", venda[a]);
                    printf("=============================================================\n");
                    }

                else
                    {
                    printf("Produto não encontrado!\n");
                    printf("=============================================================\n");
                    }
                }
            }

        else
            {
            printf("\n=============================================================\n");
            printf("Qual o código do produto?\n");
            scanf("%i", &busca_codigo);
            setbuf(stdin, NULL);
            for (a = 1; a <= i; a++)
                {

                if (busca_codigo = produto[a])
                    {
                    printf("\n=============================================================\n");
                    printf("O produto: %s \n", produto[a]);
                    printf("Código %i \n", codigo[a]);
                    printf("Seu preço por unidade é de R$%.2f \n", preco[a]);
                    printf("Foi vendido um total de %i unidades do produto \n", remover[a]);
                    printf("Quem comprou foi %s \n", cliente[a]);
                    printf("O preço total da venda foi: R$%.2f \n", venda[a]);
                    printf("=============================================================\n");
                    }

                else
                    {
                    printf("Produto não encontrado!\n");
                    printf("=============================================================\n");
                    }
                }
            }

        printf("\n=============================================================\n");
        printf("Deseja consultar outro relatório?\n \n[S]-Sim \n[N]-Não\n");
        printf("=============================================================\n");
        scanf("%c", &resp);
        setbuf(stdin, NULL);
        resp = toupper(resp);
        }while (resp != 'N');
}



int main ()
{
setlocale(LC_ALL, "Portuguese");

//Função
int op;
do
{
//Função OP faz:
system("cls");

printf("=======================================\n");
printf("======== Relatório de Produtos ========\n");
printf("=======================================\n");

printf("\nSelecione uma  das opções abaixo: \n");

printf("\n=======================================\n");
printf(" [1] - Cadastro de produtos. \n");
printf(" [2] - Baixa em estoque. \n");
printf(" [3] - Consulta de produtos. \n");
printf(" [4] - Relatório de itens. \n");
printf(" [5] - Relatório de saídas \n");
printf(" [6] - Sair do Sistema. \n");
printf("=======================================\n");

scanf("%d", &op);
setbuf(stdin, NULL);

switch(op)
    {
    case 1:
        cadastro();
        break;

    case 2:
        baixa();
        break;

    case 3:
        consulta();
        break;

    case 4:
        itens();
        break;

    case 5:
        saida();
        break;

    case 6:
        system("cls");
        return 0;

    deafult:
        printf("Opção inválida, tente novamente! \n");
        system("pause");
    }
  }while(op != 7);
}

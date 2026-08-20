#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funcoes/funcionalidades.h"


int main(){
    Lista* pTo_do = NULL;
    printf("\nSeja bem-vindo ao seu aplicativo de gerenciamento de tarefas!\n");
    printf("Digite apenas o número corresponde a opção que deseja.\n");

    int opcao_escolhida;
    char nome_da_tarefa[51];
    char categoria[21];
    int prioridade;
    pTo_do = criar_lista();

    // Menu de opções para o usuário

    do {
        printf("\nMENU:\n");
        printf("1 - Criar lista\n");
        printf("2 - Adicionar tarefa\n");
        printf("3 - Excluir tarefa\n");
        printf("4 - Editar tarefa\n");
        printf("5 - Excluir lista\n");
        printf("6 - Exibir lista completa\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao_escolhida);
        getchar();

        switch(opcao_escolhida) {
            case 1:
                excluir_lista(pTo_do);
                pTo_do = criar_lista();
                printf("Lista pronta para novas tarefas.\n");
                break;
            case 2:
                printf("Tarefa: ");
                fgets(nome_da_tarefa, sizeof(nome_da_tarefa), stdin);
                nome_da_tarefa[strcspn(nome_da_tarefa, "\n")] = 0;
                printf("Categoria: ");
                fgets(categoria, sizeof(categoria), stdin);
                categoria[strcspn(categoria, "\n")] = 0;
                printf("Prioridade: ");
                scanf("%d", &prioridade);
                getchar();
                adicionar_tarefa(pTo_do, nome_da_tarefa, categoria, prioridade);
                break;
            case 3:
                remover_tarefa(pTo_do); 
                break;
            case 4:
                printf("Nome da tarefa a editar: ");
                fgets(nome_da_tarefa, sizeof(nome_da_tarefa), stdin);
                nome_da_tarefa[strcspn(nome_da_tarefa, "\n")] = 0;
                editar_tarefa(pTo_do, nome_da_tarefa);
                break;
            case 5:
                excluir_lista(pTo_do);
                break;
            case 6:
                exibir_lista(pTo_do);
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opção inválida.\n");
        }
    } while (opcao_escolhida != 0);

    excluir_lista(pTo_do);
    free(pTo_do);
    return 0;
}
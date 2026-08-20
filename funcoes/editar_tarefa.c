// FUNÇÃO EDITAR TAREFA
// A função busca uma tarefa pelo nome e permite ao usuário editar seus dados (nome, categoria e prioridade).

void editar_tarefa(Lista* pTo_do, char nome[51]) {

    Tarefa* pTask = pTo_do->primeiro;

    while (pTask != NULL) {
        if (strcmp(pTask->nome, nome) == 0) {
            printf("Digite o novo nome: ");
            fgets(pTask->nome, sizeof(pTask->nome), stdin);
            pTask->nome[strcspn(pTask->nome, "\n")] = 0;
            printf("Digite a nova categoria: ");
            fgets(pTask->categoria, sizeof(pTask->categoria), stdin);
            pTask->categoria[strcspn(pTask->categoria, "\n")] = 0;
            printf("Digite a nova prioridade: ");
            scanf("%d", &pTask->prioridade);
            while (getchar() != '\n');
            printf("Tarefa editada com sucesso.\n");
            return;
        }
        pTask = pTask->proximo;
    }

    printf("Tarefa não encontrada.\n");
}
// FUNÇÃO REMOVER TAREFA
// A função remove a primeira tarefa da lista, se existir, seguindo a lógica de uma fila (FIFO - First In, First Out).

void remover_tarefa(Lista* pTo_do) {
    if (pTo_do->primeiro == NULL) {
        printf("A lista esta vazia. Nao ha tarefas para remover.\n");
        return;
    }

    Tarefa* primeira_tarefa = pTo_do->primeiro;
    pTo_do->primeiro = primeira_tarefa->proximo;

    printf("Tarefa \"%s\" removida com sucesso.\n", primeira_tarefa->nome);
    free(primeira_tarefa);
}
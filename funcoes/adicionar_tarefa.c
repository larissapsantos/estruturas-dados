// FUNÇÃO ADICIONAR TAREFA
// A função recebe o ponteiro da lista, o nome da tarefa, a categoria e a prioridade
// Ela cria uma nova tarefa, preenche os dados e a adiciona ao final da lista, como uma fila

void adicionar_tarefa(Lista *pTo_do, char name[51], char category[21], int priority){
    Tarefa* pTask = (Tarefa*) malloc(sizeof(Tarefa));

    if (pTask == NULL) {
        printf("Erro\n");
        return;
    }

    strcpy(pTask->nome, name);
    strcpy(pTask->categoria, category);
    pTask->prioridade = priority;
    pTask->proximo = NULL;

    if (pTo_do->primeiro == NULL){
        pTo_do->primeiro = pTask;
    } else {
        Tarefa* atual = pTo_do->primeiro;
        while (atual->proximo != NULL) {
            atual = atual->proximo;
        }
        atual->proximo = pTask;
    }

    printf("Tarefa adicionada com sucesso! \n");
}
// FUNÇÃO EXIBIR LISTA
// A função percorre a lista e exibe cada tarefa com seu nome, categoria e prioridade

void exibir_lista(Lista* pTo_do){

    int i = 1;

    for(Tarefa* pTask = pTo_do->primeiro; pTask != NULL; pTask = pTask->proximo){

        char task[51];
        strcpy(task, pTask->nome);

        char category[21];
        strcpy(category, pTask->categoria);

        printf("-> Tarefa %d: %s, Categoria: %s, Prioridade: %d \n", i, task, category, pTask->prioridade);
        i++;
    }
}
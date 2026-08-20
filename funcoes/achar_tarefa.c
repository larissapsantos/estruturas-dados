// FUNÇÃO ACHAR TAREFA

void achar_tarefa(Lista* pTo_do, char task[51]){

    int i = 0;

    for (Tarefa* pTask = pTo_do->primeiro; pTask != NULL; pTask = pTask->proximo){
        i++;
        if (strcmp(pTask->nome, task) == 0) {
            printf("Tarefa encontrada! \"%s\" eh a tarefa numero %d da sua lista.", task, i);
        }
    }
}
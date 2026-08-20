// FUNÇÃO EXCLUIR LISTA

void excluir_lista(Lista* pTo_do) {

    if (pTo_do == NULL || pTo_do->primeiro == NULL) {

        return;

    }

    Tarefa* atual = pTo_do->primeiro;

    while (atual != NULL) {
        Tarefa* temp = atual;
        atual = atual->proximo;
        free(temp);
    }
    pTo_do->primeiro = NULL;
    
    printf("Lista excluída com sucesso.\n");
}
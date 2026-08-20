// DECLARAÇÃO DAS ESTRUTURAS QUE COMPOEM A LISTA DINAMICA: A PROPRIA LISTA E AS TAREFAS (NOS)

typedef struct tarefa{
    char nome[51]; // Cada tarefa deve ter no maximo 50 caracteres. +1 pois tem o \0 no final do vetor
    int prioridade;
    char categoria[21]; // Cada categoria deve ter no maximo 20 caracteres. +1 pois tem o \0 no final do vetor
    struct tarefa* proximo;
}Tarefa;

typedef struct lista{
    Tarefa* primeiro;
}Lista;

Lista* criar_lista(void){
    Lista* pTo_do = (Lista*) malloc(sizeof(Lista)); // pTo_do guarda o endereço da lista to_do
    pTo_do->primeiro = NULL;
    return pTo_do;
}

# Sistema para gerenciamento de tarefas utilizando listas encadeadas (filas)

## TRABALHO 1 DE ESTRUTURAS DE DADOS

Alunos:
- Larissa Pereira da Costa Santos - 251012091
- Lucas de Oliveira - 211062787

Semestre: 2025.1

### ** Proposta**

Algoritmo de lista encadeada para gerenciamento de tarefas, onde o usuario podera adicionar diferentes tarefas e suas respectivas prioridades. Cada tarefa pode ter no maximo 50 caracteres. Legenda de prioridade: (1) Alta prioridade, (2) Media prioridade, (3) Baixa prioridade.

PROPOSTA: Este projeto é um pequeno gerenciador de tarefas escrito em linguagem C. Ele permite criar uma lista encadeada (do tipo Fila) de tarefas, adicionar tarefas com prioridade e categoria, exibir a lista e procurar tarefas específicas.

### ** Funcionalidades **
- Criação de uma lista de tarefas.
- Adição de novas tarefas com:
- Nome (até 50 caracteres)
- Categoria (até 20 caracteres)
- Prioridade (número inteiro: 1 = alta, 2 = média, 3 = baixa)
- Exibição de todas as tarefas adicionadas.
- Busca por tarefas a partir do nome.
- Edição de tarefas.
- Exclusão de tarefas.
- Exclusão da lista.

### ** Principais estruturas: Lista e tarefa (nó) **

Para criar o gerenciador de tarefas, foram criadas duas estruturas novas: tarefa e lista. A tarefa é uma estrutura que receberá o nome da tarefa, a categoria e a prioridade. Já a estrutura lista contém um ponteiro do tipo tarefa com o nome primeiro e armazena o endereço da primeira tarefa da lista. O armazenamento das tarefas é feito dinamicamente.

Resumidamente:

- Tarefa: representa cada tarefa da lista, com nome, prioridade, categoria e ponteiro para a próxima tarefa.

- Lista: representa a lista de tarefas, com ponteiro para o primeiro elemento (primeira tarefa).


### ** Principais funções **
O sistema gerenciador de tarefas possui algumas funções essenciais, são elas:

| Função | Descrição |
| criar_lista() | Aloca memória para uma nova lista e inicializa o ponteiro para NULL. |
| adicionar_tarefa() | Adiciona uma nova tarefa ao final da lista. |
| exibir_lista() | Exibe todas as tarefas da lista, com suas informações. |
| achar_tarefa() | Busca uma tarefa pelo nome e informa sua posição na lista. |
| excluir_tarefa() | Exclui a primeira tarefa da lista, seguindo a lógica de Fila. |
| editar_tarefa() | Edita o nome, categoria e/ou prioridade de uma tarefa. |
| excluir_lista() | Exclui a lista inteira. |


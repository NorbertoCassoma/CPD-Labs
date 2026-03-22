#include <stdio.h>
#include <string.h>
#include "lista.h"

int main() {
    char comando[20];
    char id[50];
    int prioridade;

    init_lists();

    while (1) {
        printf("\n$ ");
        scanf("%s", comando);

        if (strcmp(comando, "new") == 0) {
            scanf("%d %s", &prioridade, id);
            new_task(prioridade, id);

        } else if (strcmp(comando, "list") == 0) {
            scanf("%d", &prioridade);
            list_tasks(prioridade);

        } else if (strcmp(comando, "complete") == 0) {
            scanf("%s", id);
            complete_task(id);

        } else if (strcmp(comando, "exit") == 0) {
            break;

        } else {
            printf("Comando invalido\n");
        }
    }

    destroy();
    return 0;
}

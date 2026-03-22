#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista.h"

Task* lists[6];
int global_time = 0;

void init_lists() {
    for (int i = 0; i < 6; i++)
        lists[i] = NULL;
}

void new_task(int priority, char id[]) {
    if (priority < 0 || priority > 5) {
        printf("Prioridade invalida\n");
        return;
    }

    Task* new = (Task*) malloc(sizeof(Task));

    strcpy(new->id, id);
    new->priority = priority;
    new->time = global_time++;

    new->next = lists[priority];
    lists[priority] = new;

    printf("Tarefa %s adicionada com prioridade %d\n", id, priority);
}

void list_tasks(int min_priority) {
    if (min_priority < 0 || min_priority > 5) {
        printf("Prioridade invalida\n");
        return;
    }

    for (int p = 5; p >= min_priority; p--) {
        Task* current = lists[p];

        while (current != NULL) {
            printf("ID: %s | Prioridade: %d\n", current->id, current->priority);
            current = current->next;
        }
    }
}

void complete_task(char id[]) {
    for (int p = 0; p <= 5; p++) {
        Task* current = lists[p];
        Task* previous = NULL;

        while (current != NULL) {
            if (strcmp(current->id, id) == 0) {

                if (previous == NULL)
                    lists[p] = current->next;
                else
                    previous->next = current->next;

                free(current);
                printf("Tarefa %s concluida\n", id);
                return;
            }

            previous = current;
            current = current->next;
        }
    }

    printf("Tarefa inexistente\n");
}

void destroy() {
    for (int p = 0; p < 6; p++) {
        Task* current = lists[p];

        while (current != NULL) {
            Task* temp = current;
            current = current->next;
            free(temp);
        }
    }
}

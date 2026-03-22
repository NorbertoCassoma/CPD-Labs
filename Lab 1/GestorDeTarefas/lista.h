#ifndef LISTA_H
#define LISTA_H

typedef struct task {
    char id[50];
    int priority;
    int time;
    struct task *next;
} Task;

void init_lists();
void new_task(int priority, char id[]);
void list_tasks(int min_priority);
void complete_task(char id[]);
void destroy();

#endif

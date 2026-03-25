#include <stdio.h>
#include <string.h>

#define MAX_TASKS 50

typedef struct {
    char task[100];
    int done;
} Task;

int main() {
    Task tasks[MAX_TASKS];
    int count = 0;
    int choice;

    printf("YOLO PR test!\n");

    do {
        printf("\n1. Add Task\n2. View Tasks\n3. Mark Done\n0. Exit\nChoose: ");
        scanf("%d", &choice);
        getchar();

        if(choice == 1) {
            if(count < MAX_TASKS) {
                printf("Enter task: ");
                fgets(tasks[count].task, sizeof(tasks[count].task), stdin);
                tasks[count].task[strcspn(tasks[count].task, "\n")] = 0;
                tasks[count].done = 0;
                count++;
            }
        } else if(choice == 2) {
            printf("\nTasks:\n");
            for(int i=0;i<count;i++) {
                printf("%d. %s [%s]\n", i+1, tasks[i].task, tasks[i].done ? "Done" : "Pending");
            }
        } else if(choice == 3) {
            int id;
            printf("Task number to mark done: ");
            scanf("%d", &id);
            getchar();
            if(id>0 && id<=count) tasks[id-1].done = 1;
        }
    } while(choice != 0);

    printf("Exiting Task Manager\n");
    return 0;
}
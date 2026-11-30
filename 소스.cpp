#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

#define MAX_LOGS 50

struct GymLog {
    int id;
    char part[30];
    char exercise[30];
    double weight;
    int reps;
    int sets;
    double volume;
};

struct GymLog logs[MAX_LOGS];
int log_count = 0;

void clear_input_buffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}

void add_log(void) {
    if (log_count >= MAX_LOGS) {
        printf("Storage is full.\n");
        return;
    }

    struct GymLog item;
    item.id = log_count + 1;

    printf("\n[Add Log]\n");

    while (1) {
        printf("PART (Legs, Chest, Back): ");
        if (scanf("%s", item.part) == 1) {
            clear_input_buffer();
            break;
        }
        printf("Invalid input. Try again.\n");
        clear_input_buffer();
    }

    while (1) {
        printf("EXERCISE (Squat, Bench): ");
        if (scanf("%s", item.exercise) == 1) {
            clear_input_buffer();
            break;
        }
        printf("Invalid input. Try again.\n");
        clear_input_buffer();
    }

    while (1) {
        printf("WEIGHT(kg) REPS SETS: ");
        if (scanf("%lf %d %d", &item.weight, &item.reps, &item.sets) == 3) {
            clear_input_buffer();
            break;
        }
        printf("Invalid input. Try again.\n");
        clear_input_buffer();
    }

    item.volume = item.weight * item.reps * item.sets;

    logs[log_count] = item;
    log_count++;

    printf("Saved! VOLUME = %.1f kg\n", item.volume);
}

void print_all_logs(void) {
    int i;
    double total_volume = 0.0;

    if (log_count == 0) {
        printf("\nNo logs yet.\n");
        return;
    }

    printf("\nID   PART       EXERCISE        KG     REPS  SETS  VOLUME\n");
    printf("-------------------------------------------------------------\n");
    for (i = 0; i < log_count; i++) {
        printf("%-4d %-10s %-15s %-6.1f %-5d %-5d %-8.1f\n",
            logs[i].id,
            logs[i].part,
            logs[i].exercise,
            logs[i].weight,
            logs[i].reps,
            logs[i].sets,
            logs[i].volume);
        total_volume += logs[i].volume;
    }
    printf("-------------------------------------------------------------\n");
    printf("Total Volume: %.1f kg\n", total_volume);
}

void search_by_part(void) {
    int i;
    int found = 0;
    char target[30] = "";

    if (log_count == 0) {
        printf("\nNo logs yet.\n");
        return;
    }

    while (1) {
        printf("\nEnter PART to search: ");
        if (scanf("%s", target) == 1) {
            clear_input_buffer();
            break;
        }
        printf("Invalid input. Try again.\n");
        clear_input_buffer();
    }

    printf("\nID   PART       EXERCISE        KG     REPS  SETS  VOLUME\n");
    printf("-------------------------------------------------------------\n");
    for (i = 0; i < log_count; i++) {
        if (strcmp(logs[i].part, target) == 0) {
            printf("%-4d %-10s %-15s %-6.1f %-5d %-5d %-8.1f\n",
                logs[i].id,
                logs[i].part,
                logs[i].exercise,
                logs[i].weight,
                logs[i].reps,
                logs[i].sets,
                logs[i].volume);
            found = 1;
        }
    }

    if (found == 0) {
        printf("No matching log found.\n");
    }
}

int main(void) {
    int menu = 0;

    while (1) {
        printf("\n=== GymLog Menu ===\n");
        printf("1. Add Log\n");
        printf("2. Print All Logs\n");
        printf("3. Search by Part\n");
        printf("4. Exit\n");

        while (1) {
            printf("Select: ");
            if (scanf("%d", &menu) == 1) {
                clear_input_buffer();
                break;
            }
            printf("Invalid input. Try again.\n");
            clear_input_buffer();
        }

        if (menu == 1) {
            add_log();
        }
        else if (menu == 2) {
            print_all_logs();
        }
        else if (menu == 3) {
            search_by_part();
        }
        else if (menu == 4) {
            printf("Bye!\n");
            break;
        }
        else {
            printf("Invalid menu.\n");
        }
    }

    return 0;
}
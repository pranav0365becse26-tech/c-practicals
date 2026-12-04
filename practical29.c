#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
};

struct Team {
    int id[5];
    char name[5][30];
    float salary[5];
};

int main() {
    struct Employee emp[5];
    struct Team team;
    int i;

    printf("--- Array of structure ---\n");
    for (i = 0; i < 5; i++) {
        printf("Employee %d id: ", i + 1);
        scanf("%d", &emp[i].id);
        printf("Employee %d name: ", i + 1);
        scanf(" %[^\n]", emp[i].name);
        printf("Employee %d salary: ", i + 1);
        scanf("%f", &emp[i].salary);
    }

    printf("\n%-6s %-20s %-10s\n", "ID", "Name", "Salary");
    for (i = 0; i < 5; i++) {
        printf("%-6d %-20s %-10.2f\n", emp[i].id, emp[i].name, emp[i].salary);
    }

    printf("\n--- Array within structure ---\n");
    for (i = 0; i < 5; i++) {
        printf("Employee %d id: ", i + 1);
        scanf("%d", &team.id[i]);
        printf("Employee %d name: ", i + 1);
        scanf(" %[^\n]", team.name[i]);
        printf("Employee %d salary: ", i + 1);
        scanf("%f", &team.salary[i]);
    }

    printf("\n%-6s %-20s %-10s\n", "ID", "Name", "Salary");
    for (i = 0; i < 5; i++) {
        printf("%-6d %-20s %-10.2f\n", team.id[i], team.name[i], team.salary[i]);
    }

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}

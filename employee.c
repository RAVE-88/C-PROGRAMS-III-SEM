#include <stdio.h>
#include <stdlib.h>

struct employee {
    char name[20];
    int id;
    float salary;
};

int main() {
    int n, i;
    struct employee *ptr;

    printf("Enter the number of employees: ");
    scanf("%d", &n);

    ptr = (struct employee *)malloc(n * sizeof(struct employee));
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter name, id, and salary for employee %d: ", i + 1);
        scanf("%s %d %f", ptr[i].name, &ptr[i].id, &ptr[i].salary);
    }

    free(ptr);

    return 0;
}
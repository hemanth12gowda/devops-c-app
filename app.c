#include <stdio.h>

int main() {
    printf("Welcome to DevOps C App\n");
    return 0;
}
#include <stdio.h>

void greetUser() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Hello, %s! Welcome to DevOps C App\n", name);
}

int main() {
    greetUser();
    return 0;
}
int add(int a, int b) {
    return a + b;
}

int main() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    printf("Sum = %d\n", add(x, y));
    return 0;
}
int main() {
    int choice;
    printf("Menu:\n1. Greet User\n2. Calculator\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        greetUser();
    } else if (choice == 2) {
        int x, y;
        printf("Enter two numbers: ");
        scanf("%d %d", &x, &y);
        printf("Sum = %d\n", add(x, y));
    } else {
        printf("Invalid choice\n");
    }
    return 0;
}

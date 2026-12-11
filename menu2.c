#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int divi(int a, int b) { return a / b; }

int main() {
    int choice, a, b;
    while(1) {
        printf("\n--- CALCULATOR ---\n");
        printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        if(choice == 5) {
            printf("Thank you! Bye!");
            break;
        }
        printf("Enter 2 numbers: ");
        scanf("%d %d", &a, &b);
        if(choice == 1) printf("Result = %d", add(a,b));
        else if(choice == 2) printf("Result = %d", sub(a,b));
        else if(choice == 3) printf("Result = %d", mul(a,b));
        else if(choice == 4) printf("Result = %d", divi(a,b));
        else printf("Wrong choice!");
    }
    return 0;
}
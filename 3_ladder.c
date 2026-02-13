
#include <stdio.h>

int main() {
    int age;

    printf("Enter age: ");
    scanf("%d", &age);

    if (age >= 18) {
        if (age >= 60) {
            printf("Senior Citizen\n");
        }
        else {
            printf("Adult\n");
        }
    }
    else {
        printf("Minor\n");
    }

    return 0;
}



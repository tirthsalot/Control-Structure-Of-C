#include <stdio.h>

int main() {
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 35) {
        if (marks >= 75) {
            printf("Distinction\n");
        }
        else {
            printf("Pass\n");
        }
    }
    else {
        printf("Fail\n");
    }

    return 0;
}

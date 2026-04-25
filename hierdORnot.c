#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int wasta;
    int age;
    int dl;

    printf("do you have wasta? (1=yes/0=no): \n");
    scanf("%d", &wasta);

    if (wasta == 1) {
        printf("you are hired \n");
    } 
    else {
        printf("how old are you? \n");
        scanf("%d", &age);
        printf("do you have driving license? (1=yes/0=no): \n");
        scanf("%d", &dl);

        if (age >= 21 && dl == 1) {
            printf("hired \n");
        } 
        else {
            printf("rejected! \n");
        }
    } 

    return 0;
}
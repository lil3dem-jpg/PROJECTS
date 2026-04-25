#include <stdio.h>
int main () {
    char choice = '\0';
    float fahrenheit = 0.0f;
    float celsius = 0.0f;

    printf ("temperature converion program\n");
    printf("C. celsius to fahrenheit\n");
    printf("F. fahrenheit to celsius\n ");
    printf("Is the temp in celsius (C) or fahrenheit (F)?:  \n ");
    scanf (" %c", &choice);
    if (choice == 'C' || choice == 'c'){
        printf("enter the temperature in Celsius : ");
        scanf("%f", &celsius );
        fahrenheit = (celsius * 9.0 / 5.0) + 32;
        printf("This number in Celsius is equal to %.1f Fahrenheit\n ",fahrenheit);
    }else if (choice == 'F' || choice == 'f') {
        printf("enter the temperature in Fahrenheit : ");
         scanf("%f", &fahrenheit);
         celsius = (fahrenheit - 32 ) * 5.0 / 9.0;
         printf("This number in Fahrenheit  is equal to Celsius %.1f \n ", celsius);
          } else {
            printf("invalid choice! Please select C or F\n");
          }
    

 return 0;
}
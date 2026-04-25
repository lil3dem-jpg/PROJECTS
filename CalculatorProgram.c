#include <stdio.h>
int main(){

    char operator = '\0';
    double num1 = 0.0;
    double num2 = 0.0;
    double result = 0.0;

printf("Enter the first number: \n");
scanf("%lf", &num1);
printf("Enter the first operator(+ - * /): \n");
scanf(" %c", &operator);
printf("Enter the second number: \n");
scanf("%lf", &num2);
    if (operator == '+'){
        result = num1 + num2;
        printf("The result is %.1lf \n", result); 
    }
    
    else if (operator == '-'){
        result = num1 - num2;
        printf("The result is %.1lf \n", result); 
    }
    
    else if (operator == '*'){
        result = num1 * num2;
        printf("The result is %.1lf \n", result); 
    }
    
    else if (operator == '/'){
        result = num1 / num2;
        printf("The result is %.1lf \n", result); 
    }
    
    else {
        printf("Invalid choice!");
    }



    return 0;
}
#include <stdio.h>

float num1, num2, result;

// Additional function 
float add() {
result=num1+num2;
printf("The Sum is: %.2f\n", result);
return result;
}
//Substraction function 
float substract() {
result=num1-num2;
printf("The Result is: %.2f\n", result);
return result;
}
//Multiplication function 
float multiply() {
result=num1*num2;
printf("The Product is: %.2f\n", result);
return result;
}
//Division function
float quotient() {
 if(num2 != 0){
   result = num1/num2;
   printf("The Result is: %.2f\n", result);}
 else {
  printf("Division by zero not allowed.\n");
      }
return result;
}


int main() {
    int choice;

    printf("SIMPLE CALCULATOR\n");
    printf("1. Addition\n");
    printf("2. Substraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);

    switch(choice) {
        case 1:
            add();
            break;
        case 2:
            substract();
            break;
        case 3:
            multiply();
            break;
        case 4:
           quotient();
            break;
            // Invavlid user input
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
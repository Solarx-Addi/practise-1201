#include <stdio.h>

int main()
{
    float num1,num2,sum,difference,product,quotient,result;
    int option;

    printf("Enter the first number?");
    scanf("%f",&num1);
    printf("Enter second number?");
    scanf("%f",&num2);

    printf("\n operations available");
    printf("\n 1-ADD,2-SUBTRACT,3-MULTIPLY,4-DIVIDE");
    printf("\nEnter option here!");
    scanf("%d",&option);

    if(option == 1)
        result = num1 + num2;
    else if(option == 2)
        result = num1 - num2;
    else if(option == 3)
        result = num1 * num2;
    else if(option == 4)
        result = num1 / num2;
    else
        printf("option must be a number from 1 to 4!");

    printf("\nRESULT:%.1f",result);


    return 0;
}

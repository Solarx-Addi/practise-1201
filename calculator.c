#include <stdio.h>

int main(void)
{
    int num1,num2,sum,difference,product,remainder;
    float quotient;
    printf("ENTER FIRST NUM");
    scanf("%d",&num1);
    printf("ENTER SECOND NUM");
    scanf("%d",&num2);

    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;
    remainder = num1 % num2;
    quotient = (float) num1 / num2;

    printf("%d + %d = %d",num1,num2,sum);
    printf("\n%d - %d = %d",num1,num2,difference);
    printf("\n%d * %d = %d",num1,num2,product);
    printf("\n%d %% %d = %d",num1,num2,remainder);
    printf("\n%d / %d = %.1f",num1,num2,quotient);

    return 0;
}

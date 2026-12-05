#include <stdio.h>

int main() {
    int a,b,c;
    printf("Enter two binary inputs(0 or 1):");
    scanf("%d %d",&a,&b);
    int output=(a && b);
    printf("Enter one binary input(0 or 1):");
    scanf("%d",&c);
    int result=(!c);
    int out=(a||b);
    int exr=(a ^ b);
    //Arithemetic operations
    printf("Addition of %d + %d=%d\n",a,b,a+b);
    printf("Subtraction of %d - %d=%d\n",a,b,a-b);
    printf("Multiplication of %d * %d=%d\n",a,b,a*b);
    printf("Division of %d / %d=%d\n",a,b,a/b);
    //logic operations
    printf("And gate output:%d\n",output);
    printf("Not gate output:%d\n",result);
    printf("Or gate output:%d\n",out);
    printf("Exor gate output:%d\n",exr);
    //Relational operations
    if (a > b)
    {
        printf("a is greater than b\n");
    }
    if (a < b )
    {
        printf("a is lesser than b\n");
    }
    if (a>= b)
    {
        printf("a is greater than or equal to b\n");
    }
    if (a<= b)
    {
        printf("a is lesser than or equal to b\n");
    }
    //Equality
    if (a==b)
    {
        printf("a is equal to b\n");
    }
    if (a!= b)
    {
        printf("a is not equal to b\n");
    }
    //Bitwise operators
    int num1,num2;
    printf("Enter two numbers:");
    scanf(" %d %d",&num1, &num2);
    printf("%d & %d=%d\n",num1,num2,num1 & num2);
    printf("%d | %d=%d\n",num1,num2,num1 | num2);
    printf("%d ^ %d=%d\n",num1,num2,num1 ^ num2);
    printf("-%d=%d\n",num1,-num1 );
    printf("%d <<1=%d\n",num1,num1 << 1);
    printf("%d >>1=%d\n",num1,num1 >> 1);
   return 0;
}

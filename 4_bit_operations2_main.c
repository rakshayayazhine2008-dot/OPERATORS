#include <stdio.h>
int print4bit(unsigned int num)
{
    for(int i=3;i>=0;i--){
        printf("%u",(num>>i) & 1U);
    }
}
int main()
{
    unsigned int a,b;
    printf("Enter the first 4 bit number (0 to 15):");
    scanf("%u",&a);
    printf("Enter the second 4 bit number(0 to 15):");
    scanf("%u",&b);
    a&=0x0F;
    b&=0x0F;
    unsigned int diff=a-b;
    unsigned int mult=a*b;
    unsigned int and_res=a&b;
    unsigned int or_res=a|b;
    unsigned int not_res=(~a) & 0x0F;
    unsigned int exor_res=a^b;
    printf("a=%u (Binary:",a);
    print4bit(a);
    printf(")\n");
    printf("b=%u (Binary:",b);
    print4bit(b);
    printf(")\n");
    printf("Subtraction (a-b):%u (Masked 4-bit:%u,Binary:",diff,diff & 0x0F);
    print4bit(diff & 0x0F);
    printf(")\n");
    printf("Multiplication (a*b):%u (Masked 4-bit:%u,Binary:",mult,mult & 0x0F);
    print4bit(mult & 0x0F);
    printf(")\n");
    printf("Bitwise and:%u (Binary:",and_res);
    print4bit(and_res);
    printf(")\n");
    printf("Bitwise or:%u (Binary:",or_res);
    print4bit(or_res);
    printf(")\n");
    printf("Bitwise not:%u (Binary:",not_res);
    print4bit(not_res);
    printf(")\n");
    printf("Bitwise exor:%u (Binary:",exor_res);
    print4bit(exor_res);
    printf(")\n");
    if (a==b)
    {
        printf("Both a abd b are equal",a);
    }
    else if ( a>b)
    {
        printf("a is greater than b",a,b);
    }
    else if (a<b)
    {
        printf("a is smaller than b",a,b);
    }
    else if (a!=b)
    {
        printf("a is not equal to b",a,b);
    }
    return 0;
}

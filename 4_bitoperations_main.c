#include <stdio.h>
void print4bit(unsigned int num)
{
    for( int i=3;i>=0;i--){
        printf("%u",(num>>i) & 1U);
    }
}
int main()
{
    unsigned int a,b;
    printf("Enter the first 4-bit integer(0 to 15):");
    scanf("%u",&a);
    printf("Enter the second 4-bit integer(0 to 15):");
    scanf("%u",&b);
    a&=0x0F;
    b&=0x0F;
    unsigned int sum=a+b;
    unsigned int and_res=a&b;
    unsigned int or_res=a|b;
    unsigned int exor_res=a^b;
    printf("a= %u (binary:",a);
    print4bit(a);
    printf(")\n\n");
    printf("b= %u (binary:",b);
    print4bit(b);
    printf(")\n\n");
    printf("Addition (a+b):%u (masked 4-bit:%u,binary",sum,sum & 0x0F);
    print4bit(sum & 0x0F);
    printf(")\n");
    printf("Bitwise and (a & b):%u (binary:",and_res);
    print4bit(and_res);
    printf(")\n");
    printf("Bitwise or (a | b):%u (binary:",or_res);
    print4bit(or_res);    
    printf(")\n");
    printf("Bitwise exor (a ^ b):%u (binary:",exor_res);
    print4bit(exor_res);
    printf(")\n");
    if (a > b)
    {
        printf("a is greater than b",a,b);
    }
    else if( b > a)
    {
        printf("b is greater than a",b,a);
    }
    else
    {
        printf("Both a and b are equal",a,b);
    }
    return 0;
}

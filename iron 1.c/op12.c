#include<stdio.h>
int main()
{
    float f,c;
    printf("f=");
    scanf("%f",&f);
    c=(float)5/9*(f-32);
    printf("C=%.2f",c);
    return 0;
}

#include<stdio.h>
#include<math.h>
int main()
{
    int r;
    float area;
    printf("radious=");
    scanf("%d",&r);
    area=M_PI*r*r;
    printf("Area=%.2f",area);
    return 0;
}

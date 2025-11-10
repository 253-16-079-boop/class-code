#include<stdio.h>
int main()
{
    char st[100];
    printf("Enter a line of text:");
    fgets(st,sizeof(st),stdin);
    printf("%s",st);
}

// swap without using the variable. 

#include <stdio.h>
int main(void)
{
    int a,b; 
    printf("Enter two integers to swap\n");
    scanf("%d %d",&a,&b);
    a = a-b;
    b = a+b;
    a = b-a;
    printf("After swapping :a = %d, b = %d\n", a, b);
    return 0;
}
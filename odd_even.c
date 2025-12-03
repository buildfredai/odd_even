#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter the number: ");
    scanf("%d", &a);

    b = a%2;

    if (b==0){
        printf("The number '%d' is Even number.\n", a);
    }else {
        printf("This number '%d' is odd number.\n", a);
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    if (n % 2 == 0){
        if(n % 4 == 0){
            printf("the number entered is even and divisible by 4");
        } else {
            printf("the number entered is even and not divisible by 4");
        }
    } else {
        if (n % 3 == 0){
            printf("the number entered is odd and is divisible by 3");
        } else {
            printf("the number entere is odd and is not divisible by 3");
        }
    }
    return 0;
}
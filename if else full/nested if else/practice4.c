#include<stdio.h>
int main()
{
    int a;
    printf("enter your age:");
    scanf("%d",&a);
    if (a >= 18)
    {
        if (a >= 60){
            printf("Senior citizen");
        } else {
            printf("Regular vote");
        }
    } else
    {
        printf("you are not eligible to vote");
    }
    return 0;
}
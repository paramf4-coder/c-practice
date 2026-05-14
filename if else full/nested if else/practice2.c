/*Find max between three numbers*/
#include<stdio.h>
int main()
{
    int m1,m2,m3;
    printf("enter the first number:");
    scanf("%d",&m1);
    printf("enter the second number:");
    scanf("%d",&m1);
    printf("enter the third number:");
    scanf("%d",&m1);
    if (m1 > m2)
    {
        if (m1 > m3){
            printf("the maxinmum number is %d\n",m1);
        } else {
            printf("the maximum number is %d\n",m3);
        }
    } else {
        if (m2 > m3){
            printf("the maximum number is %d\n",m2);
        } else {
            printf("the maximum number id %d\n",m3);
        }
    } 
    
    return 0;
    
}
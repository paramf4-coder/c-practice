#include<stdio.h>
int main()
{
    int ap,h;
    printf("Input slot (1 or 2):",ap);
    scanf("%d",&ap);
    printf("Input hour (1 to 12) and AM/PM:",h);
    scanf("%d",&h);
    if (ap == 1)
    {
        if (h <= 6)
        {
            printf("very early morning");
        } else if (h <=11){
            printf("Good morning");
        }
    }
    if (ap == 2)
    {
        if (h <= 4){
            printf("Good Afternoon");
        }
        else if (h <= 8){
            printf("good evening");
        }
        else {
        printf("good night");
    }
    } 
    return 0;
}
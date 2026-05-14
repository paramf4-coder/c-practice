/*Employee Salary Slip Simulation	Input:
	Basic Salary
	If salary > 20000
		HRA = 25%, DA = 90%
	Else
		HRA = 20%, DA = 80%
	Calculate and print Gross Salary*/
#include<stdio.h>
int main ()
{
    int sl,ex,gs;
    printf("enter your salary:");
    scanf("%d",&sl);
    printf("enter your extra earnings like bonus or from other buisnesse :");
    scanf("%d",&ex);
    if (sl > 20000)
    {
        printf("HRA = 25 per cent, DA = 90 per cent\n");
    }else {
        printf("HRA = 20 per cent, DA = 80 per cent\n");
    }
    gs = sl + ex;
    printf("your gross salary is this %d",gs);
    return 0;
}
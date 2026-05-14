/*Nested Bank Loan Eligibility Checker	
Inputs:
	Age
	Monthly Income
	Credit Score	
Logic:
	If age ≥ 21
		If income ≥ 25,000
			If credit score ≥ 750 → “Eligible for Full Loan”
						  650–749 → “Eligible with Guarantee”
			                < 650 → “Loan Rejected: Poor Credit”
			Else → “Income Too Low”
	Else → “Too Young for Loan”*/

#include<stdio.h>
int main()
{
    int age,mi,cs;
    printf("enter your age:");
    scanf("%d",&age);
    printf("enter your monthly income;");
    scanf("%d",&mi);
    printf("enter your credit score:");
    scanf("%d",&cs);
    if (age >= 21)
    {
        if (mi >=25000)
        {
            if (cs >= 750)
            {
                printf("eligible for full loan");
            } else if (cs >= 650)
            {
                printf("eligible with guarantee");
            } else if(cs < 650)
            {
                printf("loan rejected : poor credit");
            }            
        } else {
            printf("income too low ");
        }
    } else {
        printf ("too young for loan");
    }
    return 0;
}
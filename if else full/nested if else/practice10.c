/*Real-time Billing with Discount & Tax
	Inputs:
		Total Bill Amount
	    Customer type (1-Regular, 2-Member, 3-Premium)
	Logic:
		If amount ≥ 5000
			Regular → 5% discount
			Member → 10% discount
			Premium → 15% discount
		Else
			Regular → No discount
			Member → 5%
			Premium → 10%
			
		After discount, apply 18% GST → Final Bill
	*/
#include<stdio.h>
int main()
{
int tb;
printf("enter the total bill amuont:");
scanf("%d",&tb);
if (tb >= 5000)
{
    printf("Regular → 5 percent discount\nMember → 10per cent discount\nPremium 15per cent discount\n");
} else {
    printf("Regular → No discount\nMember → 5 per cent\nPremium → 10per cent\n");
}
return 0;
}
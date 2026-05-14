/*Exam Marks + Bonus Logic	Ask test marks and participation in 2 events (Y/N):
	If marks ≥ 85
		If participated in both events → "Certificate + Bonus Marks"
		else If participated in one → "Certificate"
	Else
		If events done → "Encouragement Note"
		Else → "No Bonus"*/
        #include<stdio.h>
        int main()
        {
            int em,bl,tl;
            printf("enter the marks in exam:",em);
            scanf("%d",&em);
            printf("enter the marks in bonus exam:",bl);
            scanf("%d",&bl);
            tl = em + bl;
            if (tl >= 85)
            {
                if (em > 0 && bl > 0)
                {
                    printf("Certificate + Bonus Marks");
                } else if (em == 0 || bl == 0)
                {
                    printf("certificate");
                }
            }
            else {
                if (tl < 85 && tl > 0)
                {
                    printf("better luck next time");
                } else {
                    printf("no bonus");
                }
            }
            return 0;
        }
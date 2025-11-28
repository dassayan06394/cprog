#include <stdio.h>
int main()
{
	int a;
	printf("enter your age");
	scanf("%d", &a);
	printf(" your age is %d", a);
	if(a>=18)
	{
	printf(" you are eligible to vote");
	}
	else
	{
	printf("you are not eligible to vote you can vote after %d years", 18-a);
    }
}
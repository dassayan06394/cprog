#include <stdio.h>
int main()
{
    float m;
    printf("enter your marks- ");
    scanf("%f",&m);
    if(m<0 || m>100)
    {
        printf(" invalid input");46
    }
    else if(m>=90 && m<=100)
    {
      printf(" your gade is A+");  
    }
    else if(m>=80 && m<90)
    {
        printf(" your gade is A");
        
    }
    else if(m>=70 && m<80)
    {
        printf(" your gade is B");
    }
    else if(m>=60 && m<70)
    {
        printf(" your gade is C");

    }
    else if(m>=50 && m<60)
    {
        printf(" your gade is D");
    }
    else{
        printf("your grade is F!");
    }
    return 0;
}
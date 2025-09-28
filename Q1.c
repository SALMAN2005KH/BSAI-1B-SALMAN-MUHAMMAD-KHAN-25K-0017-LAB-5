#include<stdio.h>
int main()
{
    int age;
    printf("Welcome to the XYZ Movie Theater.");
    printf("\nEnter your age to get ticket(s) : ");
    scanf("%d",&age);

    if (age<=5){
        printf("\nYou receive a free ticket.");
    }
    else if (age>=65){
        printf("\nYou receive a Discount in price.");
    }
    else {
           printf("\nYou will pay the Standard price.");
    }
  
return 0;
}
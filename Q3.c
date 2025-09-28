#include<stdio.h>
int main()
{
    int a, b, c;
    int disc;
    printf("ENTER the value of a, b, c : ");
    scanf("%d %d %d",&a, &b, &c);
    printf("You entered following values : %d %d %d",a, b, c);

    disc = (b*b) - (4*a*c); // QUADRATIC EQUATION : ax^2+bx+c=0 (a not equal to 0)
    //D=b^2-4ac is the discriminant

    if(disc>0){
        printf("\n\"Two Real Roots.\"");
    }
    else if(disc==0){
        printf("\n\"One Real Root.\"");
    }
    else {
        printf("\n\"Imaginary Roots.\"");
    }
return 0;
}
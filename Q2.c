#include<stdio.h>
int main()
{
    int power;
    char light_color;
    printf("WELCOME to Traffic Light System.");
    printf("\nTo on the power of system, Press 1 : ");
    scanf("%d", &power);
    if (power==1){
        printf("\nThe system is on.");
        printf("\nCheck the light color (R-->red, Y-->yellow, G-->green) : ");
        scanf(" %c", &light_color);
     switch (light_color){
        case 'R':
        printf("\nSTOP!");
        break;

        case 'Y':
        printf("\nCAUTION!");
        break;

        case 'G':
        printf("\nGO!");
        break;

        default:
        printf("\ninvalid!!!");
    }
    }
    else {
        printf("\nSIGNAL Off.");
    }
    
    
return 0;
}
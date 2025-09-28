#include<stdio.h>
int main()
{
    char room, action;
    printf("__Welcome to Smart Home System__");
    printf("\nEnter the Room (L-->living room AND K-->Kitchen) :");
    scanf(" %c", &room);
    printf("Enter the Action (L-->lights AND T-->Thermostate) :");
    scanf(" %c", &action);

    switch (room){
        case 'L': switch (action){
            case 'L': printf("\nLiving Room Lights:\"Adjusting ambient lighting.\"");
            break;

            case 'T': printf("\nLiving Room Thermostat: \"Setting living room temperature.\"");
            break;
        }
        break;
        case 'K': switch (action){
            case 'L': printf("\nKitchen Lights: \"Turning on bright task lighting.\"");
            break;

            case 'T': printf("\nKitchen Thermostat: \"Setting kitchen temperature.\"");
            break;
        }
        break;
      default:
      printf("Due to INVALIDITY, Reset the system."); 
    }
  
return 0;
}
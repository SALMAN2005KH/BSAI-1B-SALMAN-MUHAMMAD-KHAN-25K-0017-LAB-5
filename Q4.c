#include<stdio.h>
#include<string.h>
int main()
{
    char username[50];
    int password;

    printf("ENTER your Username : ");
    scanf("%s", username);

    printf("ENTER your Password : ");
    scanf("%d", &password);

    if (strcmp(username,"Salman.M.Khan")==0 & password==1234){
        printf("\nLOGIN into the Account.");
    }
    else if (strcmp(username,"Salman.M.Khan")==0 & password!=1234){
        printf("\n\"Incorrect Password.\"");
    }
    else if (strcmp(username,"Salman.M.Khan")!=0 & password==1234){
        printf("\n\"Username NOT Found.\"");
    }
    else {
        printf("\nINVALID USERNAME & PASSWORD.");
    }

    return 0;
}

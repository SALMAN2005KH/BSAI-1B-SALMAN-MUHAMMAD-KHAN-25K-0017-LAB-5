#include<stdio.h>
int main()
{
  int  permission;
  printf("ENTER permission Value \"1 (binary 001) for READ, 2 (binary 010) for WRITE, and 4 (binary 100)for EXECUTE.\" : ");
  scanf("%d", &permission);
  
  if (permission & 4){
    printf("\nAccess granted: full control");
  }
  else if ((permission & 1) && (permission & 2)){
    printf("\nAccess granted: read and write.");
  }
   else if (permission & 1){
    printf("\nAccess granted: read-only.");
  }
  else {
    printf("\nAccess Denied.");
  }
return 0;
}
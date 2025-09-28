#include<stdio.h>
int main()
{
  int prerequisite, coursefull;
  printf("****COURSE ENROLLMENT FORM***");
  printf("\n 0 - YES\n 1 - NO");
  printf("\nPress 1 for having prerequisite otherwise press 0 :");
  scanf("%d", &prerequisite);
  printf("Press 1 for course not full otherwise press 0 for full :");
  scanf("%d", &coursefull);

  if (prerequisite==1 & coursefull==1){
    printf("\nEnrolled Successfully.");
  }
  else if (prerequisite==0 & coursefull==1){
    printf("\nCannot Enroll : prerequisite missing.");
  }
  else if (prerequisite==1 & coursefull==0){
    printf("\nCannot Enroll : course is Full.");
  }
   else if (prerequisite==0 & coursefull==0){
    printf("\nCannot Enroll : prerequisite missing and course is Full.");
  }
  else {
    printf("\nINVALID!!!");
  }
return 0;
}
#include "header.h"


void stud_show(struct student *ptr)
{

if(ptr == 0)
{
printf("No records\n");
return;
}

 printf("--------------------------------\n");
 printf("Roll No.     Name    Percentage\n");
 printf("---------------------------------\n");
while(ptr)
{
printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
ptr = ptr->next;
}
printf("---------------------------------\n");
}

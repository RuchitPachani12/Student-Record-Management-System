#include "header.h"

void stud_add(struct student **ptr)
{

struct student * new,*temp;
int roll = 1,found = 0;

new = malloc(sizeof(struct student));

do
{
found = 0;
temp = *ptr;

while(temp != NULL)
{
if(temp->rollno == roll)
{
found = 1;
roll++;
break;
}
temp = temp->next;
}
}while(found == 1);

new->rollno = roll;

printf("Enter the name & marks\n");
scanf("%s %f",new->name,&new->percentage);

while(strlen(new->name) == 0)
{


 if(strlen(new->name) == 0)
    {
        printf("Student name should not be empty.\n");
    }

}
if(new->percentage <= 0.00 || new->percentage >= 100.00)
{
printf("\nwrite percetnage must be in the range 0.00 to 100.00\n");
return;
}

new->next = *ptr;
*ptr = new;

printf("Student added successfully\n");
printf("Roll number:%d\n",new->rollno);
}

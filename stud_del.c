#include "header.h"

void stud_del(struct student **ptr)
{

 struct student *del = *ptr,*prev;

char op;

while(1)
{
printf("------------MENU----------\n");
printf("R/r) roll to delete\nN/n) name to delete\nE/e) exit\n");

scanf(" %c",&op);
op = op^32;

switch(op)
{
case 'R': 

int roll;

if(*ptr == NULL)
    {
        printf("No records found\n");
        break;
    }

//struct student *del = *ptr,*prev;
 
  printf("Enetr the roll:");
  scanf("%d",&roll);
 
  while(del)
  {
  if(del->rollno == roll)
  {
          if(*ptr==del)
  *ptr = del->next;
          else
 prev->next = del->next;
  free(del);
  printf("successful delection\n");
  return;
  }
  prev = del;
  del = del->next;
  }
  printf("not found\n");

	break;

case 'N': 

char name[30];

if(*ptr == NULL)
{
printf("no records\n");
return;
}

//struct student *del = *ptr,*prev;

printf("Enter the name:");
scanf(" %s",name);

while(del)
{
if(strcmp(del->name,name) == 0)
{
if(*ptr==del)
	*ptr = del->next;
else
	prev->next = del->next;
free(del);
printf("successful delection\n");
return;
}
prev = del;
del = del->next;
}
printf("not found\n");

break;

case 'E' : exit(0); break;
}
}
}

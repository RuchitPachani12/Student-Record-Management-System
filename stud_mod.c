#include "header.h"


void stud_mod(struct student **ptr)
{

struct student *temp = *ptr,*prev;

char op;

while(1)
{

printf("\n------------MENU------------\n");
printf("R/r) search by roll number\nN/n)search by name\nP/p)search by percentage\n");
printf("Enter the op:");
scanf(" %c",&op);

op = op ^ 32;

switch(op)
{
case 'R': 

int roll;

 if(*ptr == NULL)
            {
                printf("No records found\n");
                break;
            }

printf("Enter the roll:");
scanf("%d",&roll);

while(temp)
{
if(temp->rollno == roll)
{
printf("-----------------------------------\n");
printf("%d %s %2f\n",temp->rollno,temp->name,temp->percentage);
printf("----------------------------------\n");
printf("FOUND\n");

char name[20];

printf("Enetr the name:");
scanf(" %s",name);

strcpy(temp->name,name);

float per;

printf("Enetr the percentage:");
scanf("%f",&per);

if(per <= 0.00 || per >= 100.00)   {
 printf("\nwrite percetnage must be in the range 0.00 to 100.00    \n");
scanf("%f",&per);

if(per<=0.00 || per >= 100.00)
{
printf("Invalid percentage\n");
 scanf("%f",&per);
return;
}   
}  

temp->percentage = per;

printf("\nUpdated student record:\n");
printf("-----------------------------------\n");
printf("%d %s %.2f\n",
       temp->rollno,
       temp->name,
       temp->percentage);
printf("-----------------------------------\n");
printf("Record updated successfully!\n");
return;
}
temp = temp->next;
}

break;

case 'N':

char name[20];

printf("Enter the name:");
scanf(" %s",name);

while(temp)
{
if(strcmp(temp->name,name) == 0)
{
//printf("%d %s %2f\n",temp->rollno,temp->name,temp->percentage);
  //return;
printf("FOUND\n");
  }

//temp = *ptr;
while(temp)
{
int roll;
printf("write a roll no and update name & percentage modify:");
scanf("%d",&roll);

if(temp->rollno == roll)
{
char name1[20];
printf("name:");
scanf(" %s",name1);

float per1;
printf("per:");
scanf("%f",&per1);

if(per1 <= 0.00 || per1 >= 100.00)
  {
 printf("\nwrite percetnage must be in the range 0.00 to 100.00\n");
printf("per:");
scanf("%f",&per1);
  return;
  }

strcpy(temp->name,name1);
temp->percentage = per1;

return;
}
}
temp = temp->next;
}
break;

case 'P': 

temp = *ptr;
float n;
printf("Enetr the percentage:");
scanf("%f",&n);

while(temp)
{
if(temp->percentage == n)
{
printf("%d %s %2f\n",temp->rollno,temp->name,temp->percentage);
}
temp = temp->next;
}


temp = *ptr;

int roll2;
 printf("roll:");
 scanf("%d",&roll2);
while(temp)
{

if(temp->rollno == roll2)
{
char name2[20];
  printf("name:");
  scanf(" %s",name2);
 
  float per2;
  printf("per:");
  scanf("%f",&per2);
 
if(per2 <= 0.00 || per2 >= 100.00)
  {
printf("\nwrite percetnage must be in the range 0.00 to 100.00\n    ");
printf("per:");
scanf("%f",&per2);
 return;
  }

  strcpy(temp->name,name2);
 temp->percentage = per2;

 return;
}
temp = temp->next;
}
break;
}
}
}

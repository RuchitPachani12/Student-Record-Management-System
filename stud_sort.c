#include "header.h"

void stud_sort(struct student *ptr)
{

struct student *p1 = ptr,*p2,t;
int i,j,c = stud_count(ptr);

char op;

while(1)
{
printf("\n--------------MENU-------------\n");
printf("N/n) sort with name\nP/p) sort with percentage\nE/x) exit\n");

printf("select a option:");
scanf(" %c",&op);

op = op ^ 32;

switch(op)
{
case 'N': 

if(ptr == NULL)
{
printf("no records\n");
break;
}	

for(i=0;i<c-1;i++)
{
p2 = p1->next;
for(j=i+1;j<c;j++)
{
if(strcmp(p1->name,p2->name) > 0)
{
t.rollno = p1->rollno;
strcpy(t.name,p1->name);
t.percentage = p1->percentage;

p1->rollno = p2->rollno;
strcpy(p1->name,p2->name);
p1->percentage = p2->percentage;

p2->rollno = t.rollno;
strcpy(p2->name,t.name);
p2->percentage = t.percentage;
}
p2 = p2->next;
}
p1 = p1->next;
}
return;

case 'P':

if(ptr == NULL)
{
printf("no records\n");
break;
}

for(i=0;i<c-1;i++)
{
p2 = p1->next;
for(j=i+1;j<c;j++)
{
if(p1->percentage < p2->percentage)
{
t.rollno = p1->rollno;
strcpy(t.name,p1->name);
t.percentage = p1->percentage;

p1->rollno = p2->rollno;
strcpy(p1->name,p2->name);
p1->percentage = p2->percentage;

p2->rollno = t.rollno;
strcpy(p2->name,t.name);
p2->percentage = t.percentage;
}
p2 = p2->next;
}
p1 =p1->next;
}
return;

case 'E': exit(0);
}
}

}

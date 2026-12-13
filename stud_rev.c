#include "header.h"

void stud_rev(struct student *ptr)
{
if(ptr == NULL)
{
printf("no records\n");
return;
}

struct student *t;

int i,j,c = stud_count(ptr);

printf("--------------------------\n");
for(i=0;i<c;i++)
{
t = ptr;
for(j=0;j<c-i-1;j++)
t = t->next;
printf("%d %s %2f\n",t->rollno,t->name,t->percentage);
}
printf("--------------------------\n");
}

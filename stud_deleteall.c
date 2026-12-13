#include "header.h"

void stud_deleteall(struct student **ptr)
{

if(ptr == NULL)
{
printf("no records\n");
return;
}

struct student *del = *ptr;

while(del)
{
*ptr = del->next;
free(del);
printf("delete successful\n");
sleep(1);
del = *ptr;
}
return;
}


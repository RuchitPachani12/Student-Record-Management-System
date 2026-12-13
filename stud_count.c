#include "header.h"

int stud_count(struct student *ptr)
{

int c = 0;

while(ptr)
{
c++;
ptr = ptr->next;
}
return c;
}

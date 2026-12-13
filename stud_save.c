#include "header.h"

void stud_save(struct student *ptr)
{
if(ptr == NULL)
{
printf("no records\n");
return;
}

FILE * fp = fopen("student.dat","w");

if(fp == NULL)
{
printf("file is not created\n");
return;
}

while(ptr)
{
fprintf(fp,"%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
ptr = ptr->next;
}
printf("save successfully\n");
}

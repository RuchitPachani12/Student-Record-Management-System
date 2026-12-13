#include "header.h"

int main()
{

struct student * headptr = 0;

char op;
int c;

while(1)
{
printf("********STUDENT RECORD MENU********\n");

printf("A/a: Add new record\nD/d: Delete record\nS/s: show the list\nM/m: Moify a records\nV/v: Save records\nE/e: Exit\nT/t: Sort the list\nL/l: Delete all the records\nR/r: Reverse the list\n");

printf("\nEnter the choice:\n");
scanf(" %c",&op);

op = op^32;

switch(op)
{
case 'A': stud_add(&headptr);break;
case 'D': stud_del(&headptr);break;
case 'S': stud_show(headptr);break;
case 'M': stud_mod(&headptr);break;
case 'V': stud_save(headptr);break;
case 'E': stud_exit(headptr);break;
case 'T': stud_sort(headptr);break;
case 'L': stud_deleteall(&headptr);break;
case 'R': stud_rev(headptr);break;
case 'C': c = stud_count(headptr);
          printf("count: %d\n",c); break;
}

}
return 0;
}

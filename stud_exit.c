#include "header.h"

void stud_exit(struct student *ptr)
{

char op;

while(1)
{
printf("S/s) Save and exit\nE/e) Exit wothout saving\n");

printf("Enter your choice: ");
scanf(" %c", &op);

op = op ^ 32;

switch(op)
{
case 'S': stud_save(ptr);
 	exit(0);

case 'E': exit(0);
}
}

}

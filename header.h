#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>

struct student
{
int rollno;
char name[50];
float percentage;
struct student *next;
};

void stud_add(struct student **ptr);
void stud_show(struct student *ptr);
void stud_del(struct student **ptr);
void stud_mod(struct student **ptr);
void stud_save(struct student *ptr);
int stud_count(struct student *ptr);
void stud_sort(struct student *ptr);
void stud_deleteall(struct student **ptr);
void stud_rev(struct student *ptr);
void stud_save(struct student *ptr);
void stud_exit(struct student *ptr);

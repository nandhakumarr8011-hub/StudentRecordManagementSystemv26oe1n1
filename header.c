#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct student
{
	int roll;
	char name[50];
	float percentage;
	struct student *next;
}ST;
void add_end(ST **ptr);
void delete(ST **ptr);
void modify(ST *ptr);
void display(ST *ptr);
void save(ST *ptr);
void load(ST **ptr);
int count(ST *ptr);
void sort(ST *ptr);
void exit_menu(ST *ptr);
void reverse(ST *ptr);

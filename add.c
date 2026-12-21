#include "header.c"
#include<stdlib.h>
void add_end(ST **ptr)
{
	ST*temp =(ST *) malloc(sizeof(ST));
	if(temp== NULL)
	{
		printf("\t\tmemory allocatiom failed\n");
	}
	printf(        "\t\tenter student name:");
	scanf("%s",temp->name);

	printf(        "\t\tenter percentage:");
	scanf("%f",&temp->percentage);

	if(*ptr == NULL)
	{
		temp->roll =101;
		temp->next= NULL;
		*ptr=temp;
	}
	else
	{
		ST *last=*ptr;
		while(last->next !=NULL)
		{
			last=last->next;
		}
		temp->roll = last->roll+1;
		temp->next= last->next;
		last->next = temp;
	}
}

#include "header.c"
#include <strings.h>
void delete(ST **ptr)
{
    ST *prv = NULL, *temp = *ptr;
    int choice, n;
    char name[50], op;

    if(*ptr == NULL)
    {
        printf("\n\t\tNo Records Available!\n");
        return;
    }

    printf("\n\t\t******** DELETE MENU *************\n");
    printf(    "\t\t[R]. Delete by Roll Number\n");
    printf(    "\t\t[N]. Delete by Student Name\n");
    printf(    "\t\t[B]. Back\n");
    printf("\t\t************************************\n");
    printf(    "\t\tEnter your choice: ");
    scanf(" %c", &op);

    if(op == 'B' || op == 'b')
        return;

    if(op == 'R'|| op == 'r')
    {
        printf("\t\tEnter Roll Number: ");
        scanf("%d", &n);

        while(temp != NULL)
        {
            if(temp->roll == n)
                break;

            prv = temp;
            temp = temp->next;
        }
    }
    else if(op == 'N'|| op == 'n')
    {
        printf("\t\tEnter Student Name: ");
        scanf("%49s", name);

        while(temp != NULL)
        {
            if(strcasecmp(temp->name, name) == 0)
                break;

            prv = temp;
            temp = temp->next;
        }
    }
    else
    {
        printf("\n\t\tInvalid Choice!\n");
        return;
    }

    if(temp == NULL)
    {
        printf("\n\t\tStudent Record Not Found!\n");
        return;
    }

    printf("\n\t\tStudent Record Found:\n");
    printf("\t\t------------------------------\n");
    printf("\t\tRoll Number : %d\n", temp->roll);
    printf("\t\tName        : %s\n", temp->name);
    printf("\t\tPercentage  : %.2f\n", temp->percentage);
    printf("\t\t------------------------------\n");

    printf("\t\tConfirm Delete (Y/N): ");
    scanf(" %c", &op);

    if(op == 'Y' || op == 'y')
    {
        if(*ptr == temp)
            *ptr = temp->next;
        else
            prv->next = temp->next;

        free(temp);

        printf("\n\t\tRecord Deleted Successfully!\n");
    }
    else
    {
        printf("\n\t\tDeletion Cancelled!\n");
    }
}


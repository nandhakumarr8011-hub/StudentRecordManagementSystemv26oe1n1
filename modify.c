#include "header.c"
void modify(ST *ptr)
{
    ST *temp = ptr;
    char choice;
    char name[50], op;
    float percentage;

    if(ptr == NULL)
    {
        printf("\nNo Records Available!\n");
        return;
    }

    printf("\n\t\t********** MODIFY MENU **********\n");
    printf("\t\t[R]. Search by Roll Number\n");
    printf("\t\t[N]. Search by Student Name\n");
    printf("\t\t[B]. Back\n");
    printf("\t\t*********************************\n");

    printf("\t\tEnter your choice: ");
    scanf(" %c", &op);

    if(op == 'B' || op == 'b')
        return;

    if(op == 'R'|| op== 'r')
    {
        int n;

        printf("\t\tEnter Roll Number: ");
        scanf("%d", &n);

        while(temp != NULL)
        {
            if(temp->roll == n)
                break;

            temp = temp->next;
        }
    }
    else if(op == 'N'|| op == 'n')
    {
        printf("\t\tEnter Student Name: ");
        scanf("%s", name);

        while(temp != NULL)
        {
            if(strcasecmp(temp->name, name) == 0)
                break;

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
    printf("\n\t\tWhat do you want to modify?\n");
    printf("\t\t[N]. Student Name\n");
    printf("\t\t[p]. Percentage\n");
    printf("\t\tEnter your choice: ");
    scanf(" %c", &choice);

    if(choice == 'N'|| choice == 'n' )
    {
        printf("\t\tEnter New Name: ");
        scanf("%s", name);
    }
    else if(choice == 'P' || choice == 'p')
    {
        printf("\n\t\tEnter New Percentage: ");
        if(scanf("%f", &percentage) != 1)
        {
            printf("\n\t\tInvalid Percentage!\n");
            return;
        }

        if(percentage < 0 || percentage > 100)
        {
            printf("\n\t\tPercentage must be between 0 and 100!\n");
            return;
        }
    }
    else
    {
        printf("\n\t\tInvalid Choice!\n");
        return;
    }

    printf("\n\t\tSave Changes? (Y/N): ");
    scanf(" %c", &op);

    if(op == 'Y' || op == 'y')
    {
        if(choice == 'N' || choice == 'n')
            strcpy(temp->name, name);
        else
            temp->percentage = percentage;

        printf("\n\t\tRecord Modified Successfully!\n");
    }
    else
    {
        printf("\n\t\tModification Cancelled!\n");
    }
}


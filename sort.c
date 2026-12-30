#include "header.c"
void sort(ST *ptr)
{
    ST *temp;
    ST *arr[100];
    int i, j, n = 0;
    char op;

    if(ptr == NULL)
    {
        printf("\t\tNo Records Available\n");
        return;
    }

    while(ptr != NULL)
    {
        arr[n] = ptr;
        n++;
        ptr = ptr->next;
    }

    printf("\n\t\t***** SORT STUDENT RECORDS *****\n");
    printf("\t\tN. Sort by Student Name\n");
    printf("\t\tP. Sort by Percentage\n");
    printf("\t\tB. Back to Main Menu\n");
    printf("\t\t********************************\n");
    printf("\t\tEnter your choice: ");
    scanf(" %c", &op);

    if(op == 'B' || op == 'b')
        return;

    if(op == 'N' || op == 'n')
    {
        for(i = 0; i < n-1; i++)
        {
            for(j = 0; j < n-1-i; j++)
            {
                if(strcasecmp(arr[j]->name, arr[j+1]->name) > 0)
                {
                    temp = arr[j];
                    arr[j] = arr[j+1];
                    arr[j+1] = temp;
                }
            }
        }
    }
    else if(op == 'P' || op == 'p')
    {
        for(i = 0; i < n-1; i++)
        {
            for(j = 0; j < n-1-i; j++)
            {
                if(arr[j]->percentage < arr[j+1]->percentage)
                {
                    temp = arr[j];
                    arr[j] = arr[j+1];
                    arr[j+1] = temp;
                }
            }
        }
    }
    else
    {
        printf("\t\tInvalid Choice\n");
        return;
    }

    printf("\t\tRoll\tName\tPercentage\n");

    for(i = 0; i < n; i++)
    {
        printf("\t\t%d\t%s\t%.2f\n",
               arr[i]->roll,
               arr[i]->name,
               arr[i]->percentage);
    }

    printf("\t\tTotal Records: %d\n", n);
}

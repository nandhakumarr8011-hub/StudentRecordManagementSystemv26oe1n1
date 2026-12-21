#include "header.c"
void reverse(ST *ptr)
{
    ST *arr[100];
    int n = 0, i;

    if(ptr == NULL)
    {
        printf("\n\t\tNo Records Available!\n");
        return;
    }

    while(ptr != NULL)
    {
        arr[n] = ptr;
        n++;
        ptr = ptr->next;
    }

    printf("\n\t\tRoll\tName\tPercentage\n");

    for(i = n-1; i >= 0; i--)
    {
        printf("\t\t%d\t%s\t%.2f\n",
               arr[i]->roll,
               arr[i]->name,
               arr[i]->percentage);
    }

    printf("\n\t\tTotal Records: %d\n", n);
}

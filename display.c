#include "header.c"
void display(ST *ptr)
{
    int c = 0;

    if(ptr == NULL)
    {
        printf("\t\tNo Records Available\n");
        return;
    }

    printf("\t\t=============================================\n");
    printf("\t\t| Roll No | Student Name | Percentage |\n");
    printf("\t\t=============================================\n");

    while(ptr != NULL)
    {
        printf("\t\t| %d | %s | %.2f%% |\n",
                ptr->roll, ptr->name, ptr->percentage);

        c++;
        ptr = ptr->next;
    }

    printf("\t\t=============================================\n");
    
}

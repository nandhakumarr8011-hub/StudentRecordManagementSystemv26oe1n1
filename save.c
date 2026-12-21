#include "header.c"
void save(ST *ptr)
{
    FILE *fp;

    fp = fopen("student.txt", "w");

    if(fp == NULL)
    {
        printf("\t\tFile cannot be opened\n");
        return;
    }

    while(ptr != NULL)
    {
        fprintf(fp, "%d %s %f\n",
                ptr->roll, ptr->name, ptr->percentage);

        ptr = ptr->next;
    }

    fclose(fp);

    printf("\t\tRecords saved successfully.\n");
}

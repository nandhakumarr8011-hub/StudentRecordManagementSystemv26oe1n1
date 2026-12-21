#include "header.c"
void load(ST **ptr)
{
    FILE *fp;
    ST *temp, *last;

    fp = fopen("student.txt", "r");

    if(fp == NULL)
    {
        printf("New database will be created after saving.\n");
        return;
    }

    while(1)
    {
        temp = (ST *)malloc(sizeof(ST));

        if(temp == NULL)
        {
            printf("Memory allocation failed\n");
            fclose(fp);
            return;
        }

        if(fscanf(fp, "%d %49s %f",
                  &temp->roll, temp->name,
                  &temp->percentage) != 3)
        {
            free(temp);
            break;
        }

        temp->next = NULL;

        if(*ptr == NULL)
        {
            *ptr = temp;
        }
        else
        {
            last = *ptr;

            while(last->next != NULL)
                last = last->next;

            last->next = temp;
        }
    }

    fclose(fp);
}

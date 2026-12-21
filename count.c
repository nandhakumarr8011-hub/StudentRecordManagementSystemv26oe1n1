#include "header.c"
int count(ST *ptr)
{
    int c = 0;

    while(ptr != NULL)
    {
        c++;
        ptr = ptr->next;
    }

    return c;
}

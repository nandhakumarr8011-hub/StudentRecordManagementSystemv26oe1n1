#include<stdio.h>
#include<stdlib.h>
#include "header.c"
int main()
{
    ST *head = NULL;
    load(&head);
    char op;

    while(1)
    {
        system("clear");

        printf("\n\n\n\n");
        printf("\t\t+------------------------------------------+\n");
        printf("\t\t|       STUDENT RECORD MANAGEMENT          |\n");
        printf("\t\t+------------------------------------------+\n");
        printf("\t\t|  A. Add New Student Record               |\n");
        printf("\t\t|  D. Delete Student Record                |\n");
        printf("\t\t|  M. Modify Student Record                |\n");
        printf("\t\t|  S. Show All Student Records             |\n");
        printf("\t\t|  T. Sort Student Records                 |\n");
        printf("\t\t|  R. Reverse Student Records              |\n");
        printf("\t\t|  V. Save Records                         |\n");
        printf("\t\t|  E. Exit Program                         |\n");
        printf("\t\t+------------------------------------------+\n");

        printf("\n\t\tEnter your option: ");
        scanf(" %c", &op);

        switch(op)
        {
            case 'A':
            case 'a':
                add_end(&head);
                break;
	    case 'D':
            case 'd':
                delete(&head);
                break;
            case 'M':
            case 'm':
            modify(head);
            break;
            case 'S':
            case 's':
              display(head);
              printf("\t\tTotal Records : %d\n", count(head));
            break;
            case 'V':
            case 'v':
            save(head);
            break;
	    case 'T':
            case 't':
            sort(head);
            break;
            case 'E':
            case 'e':
            exit_menu(head);
            break;
	    case 'R':
            case 'r':
            reverse(head);
            break;

            default:
                printf("\t\t\nThis operation is not implemented yet!\n");
        }

        printf("\t\tpress Enter to continue...\n");
        getchar();
	getchar();
       
    }

    return 0;
}


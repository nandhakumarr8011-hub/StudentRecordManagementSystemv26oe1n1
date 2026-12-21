#include "header.c"
void exit_menu(ST *ptr)
{
    char op;

    printf("\n\t\t*****************************************\n");
    printf("\t\t          EXIT CONFIRMATION            \n");
    printf("\t\t*****************************************\n");
    printf("\t\t [S] Save Changes and Exit              \n");
    printf("\t\t [E] Exit Without Saving                \n");
    printf("\t\t [C] Cancel                             \n");
    printf("\t\t*****************************************\n");

    printf("\t\tEnter your choice: ");
    scanf(" %c", &op);

    switch(op)
    {
        case 'S':
        case 's':
            save(ptr);
            printf("\n\t\tThank you for using Student Record System!\n");
            exit(0);

        case 'E':
        case 'e':
            printf("\n\t\tExiting without saving...\n");
            exit(0);

        case 'C':
        case 'c':
            printf("\n\t\tReturning to Main Menu...\n");
            break;

        default:
            printf("\n\t\tInvalid Choice!\n");
    }
}

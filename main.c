#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <stdlib.h>
#include "encrypt.c"
#include "second note.c"
#include "first note.c"
#include "setting.c"
#include "about.c"
int main()
{
    char pws[30], pwsc[30], pwsc2[30];
    int a = 0, b, c = 4, d, x;
    FILE *ptr2;
    ptr2 = fopen("pws.txt", "a+");
    fseek(ptr2, 0, SEEK_END);
    int l = ftell(ptr2);
    fclose(ptr2);
    if (l != 0)
    {
        while (1)
        {
            system("cls");
            FILE *ptr = NULL;
            ptr = fopen("pws.txt", "r");
            fgets(pwsc, 30, ptr);
            fclose(ptr);
            FILE *ptr1 = NULL;
            ptr1 = fopen("pws2.txt", "r");
            fgets(pwsc2, 30, ptr1);
            fclose(ptr1);
            printf("\n\n\t\tEnter Password\n\t\t");
            scanf("%s", pws);
            encrypt(pws);
            a = strcmp(pws, pwsc);
            d = strcmp(pws, pwsc2);
            if (a != 0)
            {
                if (d == 0)
                {
                    goto green;
                }
                if (c == 0)
                {
                    exit(0);
                }
                printf("\n\t\tPassword is Wrong\n");
                printf("\n\t\tOnly %d attempt Left", c);
                getch();
                c--;
            }
            else if (a == 0)
            {
                break;
            }
        }
    }
    if (a == 0)
    {
        while (1)
        {
            system("cls");
            printf("\n\t\tMAIN MENU\n");
            printf("\n\n");
            printf("\tPRESS - 1:Your Notes\n");
            printf("\tPRESS - 2:Setting\n");
            printf("\tPRESS - 3:About the programme\n");
            printf("\tPRESS - 4:Exit\n");
            printf("\n\tEnter Press Number :");
            scanf("%d", &b);
            switch (b)
            {
            case 1:
                system("cls");
                note();
                break;
            case 2:
                system("cls");
                setting();
                break;
            case 3:
                system("cls");
                about();
                getch();
                break;
            case 4:
                exit(0);
                break;
            default:
                printf("\n\tEnter Valid Press Number");
                getch();
                break;
            }
        }
    }
green:
{
    FILE *ptr = NULL;
    ptr = fopen("check.txt", "r");
    fgets(pws, 30, ptr);
    fclose(ptr);
    x = strcmp("sudhanshu", pws);
    if (x == 0)
    {
        FILE *ptr1 = NULL;
        ptr1 = fopen("note.txt", "w");
        fclose(ptr1);
    }
    while (1)
    {
        system("cls");
        printf("\tMAIN MENU\n\n");
        printf("\nPRESS - 1:Your Note\n");
        printf("PRESS - 2:Exit\n");
        printf("Enter Press Number :");
        scanf("%d", &b);
        switch (b)
        {
        case 1:
            system("cls");
            note1();
            break;
        case 2:
            exit(0);
            break;
        default:
            printf("Enter Valid Press Number");
            getch();
        }
    }
}
    return (0);
}
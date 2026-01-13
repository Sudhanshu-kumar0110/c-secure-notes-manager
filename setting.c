void pws2();
void setting()
{
    char pws[30], pwsc[30];
    int a, l;
    while (1)
    {
        system("cls");
        printf("\n\t\tSETTING\n\n");
        printf("\n\tPRESS - 1:Change/Set Password \n");
        printf("\tPRESS - 2:Back\n");
        printf("\n\tEnter Press Number:");
        scanf("%d", &a);
        FILE *ptr = NULL;
        ptr = fopen("pws.txt", "r");
        fseek(ptr, 0, SEEK_END);
        l = ftell(ptr);
        fclose(ptr);
        switch (a)
        {
        case 1:
            system("cls");
            if (l != 0)
            {
                while (1)
                {
                    system("cls");
                    FILE *ptr;
                    ptr = fopen("pws.txt", "r");
                    printf("\n\n\t\tEnter Old Password\n\t\t");
                    scanf("%s", pwsc);
                    fgets(pws, 30, ptr);
                    encrypt(pwsc);
                    a = strcmp(pws, pwsc);
                    fclose(ptr);
                    if (a == 0)
                    {
                        break;
                    }
                    else
                    {
                        printf("\n\t\tOld Password is Wrong");
                        getch();
                    }
                }
            }
            FILE *ptr;
            ptr = fopen("pws.txt", "w");
            printf("\n\t\tEnter New Password\n\t\t");
            scanf("%s", pws);
            encrypt(pws);
            fputs(pws, ptr);
            fclose(ptr);
            printf("\n\t\tSet Password Successfully");
            getch();
            while (1)
            {
                system("cls");
                printf("\n\n\t\tPRESS - 1:Set/Change Password 2\n");
                printf("\t\tPRESS - 2:Back\n");
                printf("\n\t\tEnter Press Number :");
                scanf("%d", &a);
                switch (a)
                {
                case 1:
                    system("cls");
                    pws2();
                    break;
                case 2:
                    goto lebel;
                    break;
                default:
                    printf("\n\t\tEnter Valid Press Number");
                    getch();
                    break;
                }
            }
        lebel:
            printf(" ");
            break;
        case 2:
            goto skip;
            break;
        default:
            printf("\n\t\tEnter Valid Press Number");
            getch();
            break;
        }
    }
skip:
    printf(" ");
}
void pws2()
{
    int l, a, b;
    char pws2[30], pwsc2[30];
    FILE *ptr = NULL;
    ptr = fopen("pws2.txt", "a+");
    fseek(ptr, 0, SEEK_END);
    l = ftell(ptr);
    fclose(ptr);
    if (l != 0)
    {
        while (1)
        {
            system("cls");
            FILE *ptr;
            ptr = fopen("pws2.txt", "r");
            printf("\n\n\t\tEnter Old Password\n\t\t");
            scanf("%s", pwsc2);
            fgets(pws2, 30, ptr);
            encrypt(pwsc2);
            a = strcmp(pws2, pwsc2);
            fclose(ptr);
            if (a == 0)
            {
                break;
            }
            else
            {
                printf("\n\t\tOld Passwordf is Wrong");
                getch();
            }
        }
    }
    FILE *ptr1 = NULL;
    ptr1 = fopen("pws2.txt", "w");
    printf("\n\t\tEnter New Password\n\t\t");
    scanf("%s", pws2);
    encrypt(pws2);
    fputs(pws2, ptr1);
    fclose(ptr1);
    printf("\n\n\t\tSet Password successfully");
    getch();
    while (1)
    {
        system("cls");
        printf("\n\n\t\tPRESS - 1:Special Security\n");
        printf("\t\tPRESS - 2:Back\n");
        printf("\n\t\tEnter Press Number :");
        scanf("%d", &b);
        switch (b)
        {
        case 1:
            while (1)
            {
                system("cls");
                printf("\n\t\t\tSpecial security\n\n");
                printf("If you ON this security and if you open your app with password 2 ,your personal notes will be erased\n\n");
                printf("\n\t\t  PRESS - 1:ON\n");
                printf("\t\t  PRESS - 2:OFF\n");
                printf("\t\t  PRESS - 3:Back\n");
                printf("\n\t\t  Enter Press Number :");
                scanf("%d", &a);
                FILE *ptr = NULL;
                switch (a)
                {
                case 1:

                    // FILE *ptr = NULL;
                    ptr = fopen("check.txt", "w");
                    fputs("sudhanshu", ptr);
                    fclose(ptr);
                    printf("\n\t\t  Special Security are ON");
                    getch();
                    break;

                case 2:
                    // FILE *ptr = NULL;
                    ptr = fopen("check.txt", "w");
                    fclose(ptr);
                    printf("\n\t\t  Special Security are OFF");
                    getch();
                    break;
                case 3:
                    goto black;
                    break;
                default:
                    printf("\n\t\tEnter Valid Press Number");
                    getch();
                }
            }
        black:
            printf(" ");
            break;
        case 2:
            goto pink;
            break;
        default:
            printf("\n\t\tEnter Valid Press Number");
            getch();
            break;
        }
    }
pink:
    printf(" ");
}
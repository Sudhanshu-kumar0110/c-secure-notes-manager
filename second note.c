void note1()
{
    FILE *ptr = NULL;
    char ch[9999];
    int g = 0, c = 0;
    ptr = fopen("note1.txt", "a");
    fclose(ptr);
    ptr = fopen("note1.txt", "r+");
    printf("Enter Notes :-\t\t\t");
    printf("   For exit write 'exit'\t");
    printf("Write 'cls' for clear all note");
    printf("\n\n");
    while (fgets(ch, sizeof(ch), ptr) != NULL)
    {
        ch[strcspn(ch, "\n")] = '\0';
        encrypt(ch);
        printf("%s", ch);
        printf("\n");
    }
    fclose(ptr);
    printf("\n");
    while (1)
    {
        if (c == 1)
        {
            printf("Enter Notes :-\t\t\t");
            printf("   For exit write 'exit'\t");
            printf("Write 'cls' for clear all note");
            printf("\n\n");
        }
        c = 0;
        printf(">>> ");
        fgets(ch, sizeof(ch), stdin);
        ch[strcspn(ch, "\n")] = '\0'; // remove newline from input

        if (strcmp(ch, "exit") == 0)
        {
            break;
        }
        if (ch[0] == '\0')
        {
            continue;
        }
        if (strcmp(ch, "cls") == 0)
        {
            ptr = fopen("note1.txt", "w");
            fclose(ptr);
            c = 1;
            system("cls");
            continue;
        }
        ptr = fopen("note1.txt", "a");
        if (ptr == NULL)
        {
            printf("Error 2");
            exit(1);
        }
        encrypt(ch);
        fputs(ch, ptr);
        fputc('\n', ptr);
        fclose(ptr);
    }
    printf("\nPRESS Any Key For MAIN MENU");
    getch();
}
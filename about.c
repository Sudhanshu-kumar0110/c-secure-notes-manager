void about()
{
    system("cls");
    printf("\033[1;36m");
    printf("=============================================\n");
    printf("             ABOUT THE PROGRAMME             \n");
    printf("=============================================\n");
    printf("\033[0m");

    printf("\033[1;32mDeveloper        :\033[0m Sudhanshu Kumar\n");
    printf("\033[1;32mProject Name     :\033[0m Secure Notes Utility\n");
    printf("\033[1;32mVersion          :\033[0m 1.0.0 (Console Edition)\n");
    printf("\033[1;32mProgramming Lang :\033[0m C (with File Handling, XOR Encryption)\n");
    printf("\033[1;32mRelease Date     :\033[0m June 2025\n");

    printf("\n\033[1;33mPurpose:\033[0m\n");
    printf(" - To provide a basic secure note-taking application.\n");
    printf(" - Helps users store personal notes protected by a password.\n");
    printf(" - Serves as a practical project in file handling, encryption, and user authentication.\n");

    printf("\n\033[1;33mMain Features:\033[0m\n");
    printf(" - \033[1;34mDual Password System\033[0m: Login using two different passwords.\n");
    printf(" - \033[1;34mEncrypted Notes\033[0m: Notes are stored using XOR-based encryption.\n");
    printf(" - \033[1;34mNote Storage\033[0m: Supports personal notes (Password 1) and public notes (Password 2).\n");
    printf(" - \033[1;34mSettings Menu\033[0m: Change Passwords anytime.\n");
    printf(" - \033[1;34mSpecial Security\033[0m: Option to auto-delete private notes if opened with Password 2.\n");

    printf("\n\033[1;33mSecurity Details:\033[0m\n");
    printf(" - Passwords and notes are stored with XOR-based encryption.\n");
    printf(" - Password 2 can trigger a data wipe of private notes (if 'Special Security' is enabled).\n");
    printf(" - Notes are stored in local text files (note.txt, note1.txt).\n");

    printf("\n\033[1;33mFiles Used:\033[0m\n");
    printf(" - \033[1;36mpws.txt\033[0m         : Stores Password 1 (encrypted)\n");
    printf(" - \033[1;36mpws2.txt\033[0m        : Stores Password 2 (encrypted)\n");
    printf(" - \033[1;36mnote.txt\033[0m       : Personal Notes (Password 1 only)\n");
    printf(" - \033[1;36mnote1.txt\033[0m      : Public Notes (Password 2 access)\n");
    printf(" - \033[1;36mcheck.txt\033[0m      : Used to control Special Security status\n");

    printf("\n\033[1;35mNote:\033[0m This application is designed for educational use.\n");
    printf("      It demonstrates basic concepts in C programming,\n");
    printf("      user authentication, file handling, and encryption.\n");

    printf("\n\033[1;36mThank you for using this tool!\033[0m\n");
}
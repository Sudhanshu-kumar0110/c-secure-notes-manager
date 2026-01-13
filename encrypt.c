void encrypt(char *str)
{
    for (int i = 0; str[i]; i++)
    {
        str[i] ^= 0xAA; 
    }
}
#include <stdio.h>

int main()
{
    int countc = 0, countv = 0;
    FILE *fp;

    fp = fopen("threepara.txt", "r");

    if (fp == NULL)
    {
        printf("Error opening file");
    }

    printf("File opened in read mode\n");

    char ch;

    while ((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);

        
       
        
            if (ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||
                ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
            {
                countv++;
            }
            else 
                countc++;
        
    }

    fclose(fp);

    printf("\nThe number of vowels are: %d\n", countv);
    printf("The number of consonants are: %d\n", countc);

    return 0;
}
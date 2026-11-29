#include "main.h"

int display_database(const char *filename)
{
    FILE *fp;

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("Error: Unable to open database file %s\n", filename);
        return FAILURE;
    }
    printf("=============================\n");
    printf("INFO: # Displaying database #\n");
    printf("=============================\n\n");

    char ch;
    printf("=============================\n");
    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }
    printf("=============================\n");
    fclose(fp);

    return SUCCESS;
}
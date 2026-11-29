
#include "main.h"

int main(int argc, char *argv[])
{
    int option, size = 27;

    Slist *head = NULL;
    file_node *file_head = NULL;

    /* Initialize the hash table */
    hash_t arr[size];
    for (int i = 0; i < size; i++)
    {
        arr[i].index = i;
        arr[i].main_link = NULL;
    }

    /* Validate the file arguments */
    if (argc > 1)
    {
        if (validate_file_argument(&head, argv) == FAILURE)
        {
            printf("File validation failed\n");
            return FAILURE;
        }

        printf("INFO: # File Validation Completed Successfully #\n");
        printf("=============================================\n");
    }

    while (1)
    {
        printf("\n============================\n");
        printf("1. Create Database\n2. Display Database\n3. Search Word\n4. Save Database\n5. Update Database\n6. Exit\n");
        printf("Enter Your Choice : ");
        scanf("%d", &option);
        printf("\n============================\n");
        switch (option)
        {
        case 1:
            if (create_database(arr, size, &head, &file_head) == FAILURE)
            {
                printf("Failed to create database\n");
            }
            else
            {
                printf("INFO: # Database created successfully #\n");
                printf("======================================\n");
            }
            break;

        case 2:
            char display_filename[100];
            printf("Enter the Filename to Display the Database: ");
            scanf("%s", display_filename);
            if (display_database(display_filename) == FAILURE)
            {
                printf("Failed to Display Database\n");
            }
            break;

        case 3:
            /* Read the word */
            char word[100];
            printf("Enter the word to search: ");
            scanf("%s", word);
            if (search_word(arr, size, word) == DATA_NOT_FOUND)
            {
                printf("Word '%s' not found in the database\n", word);
            }
            break;

        case 4:
            char filename[100];
            printf("Enter the filename to save the database: ");
            scanf("%s", filename);
            if (save_database(arr, size, filename) == FAILURE)
            {
                printf("Failed to save database to file\n");
            }
            else
            {
                printf("INFO: # Database saved successfully #\n");
            }
            break;

        case 5:
            char update_file[100];
            printf("Enter the filename to update the database: ");
            scanf("%s", update_file);

            if (update_database(arr, size, update_file, &file_head) == FAILURE)
            {
                printf("Failed to update database from file\n");
            }
            else
            {
                printf("INFO: # Database updated successfully #\n");
                printf("=======================================\n");
            }
            break;
        case 6:
            exit(0);
        }
    }
}
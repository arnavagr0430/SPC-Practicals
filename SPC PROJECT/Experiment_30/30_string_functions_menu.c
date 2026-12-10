#include <stdio.h>
#include <string.h>

void reverseString(char str[])
{
    int i, j;
    char temp;

    i = 0;
    j = strlen(str) - 1;

    while (i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }
}

int main()
{
    char str1[200], str2[100], copy[200];
    int choice;

    do
    {
        printf("\n----- STRING FUNCTIONS MENU -----\n");

        printf("1. Find String Length\n");
        printf("2. Copy String\n");
        printf("3. Concatenate Strings\n");
        printf("4. Compare Strings\n");
        printf("5. Reverse String\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:

                printf("Enter a string: ");
                scanf(" %199[^\n]", str1);

                printf("Length = %zu\n", strlen(str1));

                break;

            case 2:

                printf("Enter a string: ");
                scanf(" %199[^\n]", str1);

                strcpy(copy, str1);

                printf("Copied String = %s\n", copy);

                break;

            case 3:

                printf("Enter first string: ");
                scanf(" %149[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                strcat(str1, str2);

                printf("Concatenated String = %s\n", str1);

                break;

            case 4:

                printf("Enter first string: ");
                scanf(" %199[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                if (strcmp(str1, str2) == 0)
                    printf("Both strings are equal.\n");
                else
                    printf("Strings are not equal.\n");

                break;

            case 5:

                printf("Enter a string: ");
                scanf(" %199[^\n]", str1);

                reverseString(str1);

                printf("Reversed String = %s\n", str1);

                break;

            case 6:

                printf("Exiting program.\n");

                break;

            default:

                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 6);

    return 0;
}

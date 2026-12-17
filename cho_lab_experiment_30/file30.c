#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100];
    int choice;
    do
    {
        printf("\n1. strlen");
        printf("\n2. strcpy");
        printf("\n3. strcmp");
        printf("\n4. strrev");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", str1);
                printf("Length = %d", (int)strlen(str1));
                break;
            case 2:
                printf("Enter a string: ");
                scanf("%s", str1);
                strcpy(str2, str1);
                printf("Copied string = %s", str2);
                break;
            case 3:
                printf("Enter two strings: ");
                scanf("%s %s", str1, str2);
                if(strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;
            case 4:
                printf("Enter a string: ");
                scanf("%s", str1);
                strrev(str1);
                printf("Reversed string = %s", str1);
                break;
            case 5:
                printf("Exiting program...");
                break;
            default:
                printf("Invalid choice");
        }
    } while(choice != 5);
    return 0;
}

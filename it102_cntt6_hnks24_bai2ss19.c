#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define MAX 200
int main() {
    char str[MAX];
    int choice;
    int hasString = 0;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Enter a string\n");
        printf("2. Print the string\n");
        printf("3. Count letters in the string\n");
        printf("4. Count digits in the string\n");
        printf("5. Count special characters in the string\n");
        printf("6. Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);
        getchar(); // remove newline left by scanf

        switch (choice) {
            case 1: {
                printf("Enter string: ");
                fgets(str, MAX, stdin);   // input string with spaces
                str[strcspn(str, "\n")] = '\0'; // remove newline
                hasString = 1;
                break;
            }
            case 2: {
                if (!hasString) {
                    printf("You haven't entered a string yet!\n");
                } else {
                    printf("The string is: %s\n", str);
                }
                break;
            }
            case 3: {
                if (!hasString) {
                    printf("You haven't entered a string yet!\n");
                } else {
                    int count = 0;
                    for (char *p = str; *p != '\0'; p++) {
                        if (isalpha(*p)) count++;
                    }
                    printf("Number of letters: %d\n", count);
                }
                break;
            }
            case 4: {
                if (!hasString) {
                    printf("You haven't entered a string yet!\n");
                } else {
                    int count = 0;
                    for (char *p = str; *p != '\0'; p++) {
                        if (isdigit(*p)) count++;
                    }
                    printf("Number of digits: %d\n", count);
                }
                break;
            }
            case 5: {
                if (!hasString) {
                    printf("You haven't entered a string yet!\n");
                } else {
                    int count = 0;
                    for (char *p = str; *p != '\0'; p++) {
                        if (!isalnum(*p) && !isspace(*p)) count++;
                    }
                    printf("Number of special characters: %d\n", count);
                }
                break;
            }
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 6);

    return 0;
}

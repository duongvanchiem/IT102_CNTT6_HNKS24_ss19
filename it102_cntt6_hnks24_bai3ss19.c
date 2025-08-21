#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void reverseString(char *str) {
    char *left = str;
    char *right = str + strlen(str) - 1;
    while (left < right) {
        char temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}
int countWords(char *str) {
    int count = 0;
    int inWord = 0;
    while (*str) {
        if (!isspace(*str) && inWord == 0) {
            inWord = 1;
            count++;
        } else if (isspace(*str)) {
            inWord = 0;
        }
        str++;
    }
    return count;
}
void toUpperCase(char *str) {
    while (*str) {
        *str = toupper(*str);
        str++;
    }
}

int main() {
    char str[200], temp[200];
    int choice;

    str[0] = '\0';

    do {
        printf("\n===== MENU =====\n");
        printf("1. Enter a string\n");
        printf("2. Print the reversed string\n");
        printf("3. Count the number of words in the string\n");
        printf("4. Enter another string and compare its length with the original\n");
        printf("5. Convert the string to uppercase\n");
        printf("6. Enter another string and append it to the original\n");
        printf("0. Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);
        getchar(); // Đọc bỏ ký tự newline sau khi nhập số

        switch (choice) {
            case 1: {
                printf("Enter string: ");
                fgets(str, sizeof(str), stdin);
                str[strcspn(str, "\n")] = '\0'; // Xóa ký tự xuống dòng
                break;
            }

            case 2: {
                if (strlen(str) == 0) {
                    printf("String is empty!\n");
                } else {
                    char rev[200];
                    strcpy(rev, str);
                    reverseString(rev);
                    printf("Reversed string: %s\n", rev);
                }
                break;
            }

            case 3: {
                if (strlen(str) == 0) {
                    printf("String is empty!\n");
                } else {
                    printf("Number of words: %d\n", countWords(str));
                }
                break;
            }

            case 4: {
                if (strlen(str) == 0) {
                    printf("Original string is empty!\n");
                } else {
                    printf("Enter another string: ");
                    fgets(temp, sizeof(temp), stdin);
                    temp[strcspn(temp, "\n")] = '\0';
                    if (strlen(temp) < strlen(str))
                        printf("The new string is shorter than the original.\n");
                    else if (strlen(temp) > strlen(str))
                        printf("The new string is longer than the original.\n");
                    else
                        printf("The new string has the same length as the original.\n");
                }
                break;
            }

            case 5: {
                if (strlen(str) == 0) {
                    printf("String is empty!\n");
                } else {
                    toUpperCase(str);
                    printf("Uppercase string: %s\n", str);
                }
                break;
            }

            case 6: {
                if (strlen(str) == 0) {
                    printf("Original string is empty!\n");
                } else {
                    printf("Enter another string to append: ");
                    fgets(temp, sizeof(temp), stdin);
                    temp[strcspn(temp, "\n")] = '\0';
                    strcat(str, temp);
                    printf("String after appending: %s\n", str);
                }
                break;
            }

            case 0:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}
